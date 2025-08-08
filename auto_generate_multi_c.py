import os
import re

header_dir = "out_headers"
output_c_file = "multi_read_back.c"
output_yaml_dir = "regenerated_yaml"

includes = []
entries = []

# Pattern to match variable like: const char* instructions_xxx =
pattern = re.compile(r'const\s+char\s*\*\s*(instructions_\w+)\s*=')

# Traverse all .h files
for root, _, files in os.walk(header_dir):
    for file in files:
        if not file.endswith(".h"):
            continue

        full_path = os.path.join(root, file)
        rel_path = os.path.relpath(full_path, ".").replace(os.sep, "/")

        try:
            with open(full_path, "r", encoding="utf-8") as f:
                content = f.read()
                match = pattern.search(content)
                if not match:
                    print(f" Skipping {file} — No matching variable found.")
                    continue

                variable_name = match.group(1)
                if not variable_name.startswith("instructions_"):
                    print(f" Skipping {file} — Variable name is invalid: {variable_name}")
                    continue

                yaml_name = variable_name[len("instructions_"):] + ".yaml"
                yaml_path = f"{output_yaml_dir}/{yaml_name}"

                includes.append(f'#include "{rel_path}"')
                entries.append(f'    {{ "{yaml_path}", {variable_name} }},')

                print(f" Including: {rel_path} → Variable: {variable_name} → File: {yaml_name}")

        except Exception as e:
            print(f" Failed to read {file}: {e}")

includes.sort()
entries.sort()

if not entries:
    print(" No valid headers found.")
    exit(1)


template = f"""\
// Auto-generated C program to regenerate YAML files from embedded headers

#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <string.h>
#include <errno.h>

#ifdef _WIN32
#include <direct.h>
#endif

{"\n".join(includes)}

void write_yaml_file(const char* filename, const char* yaml_str) {{
    FILE* file = fopen(filename, "w");
    if (file == NULL) {{
        fprintf(stderr, " Failed to open %s: %s\\n", filename, strerror(errno));
        return;
    }}
    fprintf(file, "%s", yaml_str);
    fclose(file);
}}

int main() {{
    const char* dir = "{output_yaml_dir}";

    // Create output directory if it doesn't exist
#ifdef _WIN32
    _mkdir(dir);
#else
    mkdir(dir, 0755);
#endif

    struct {{
        const char* filename;
        const char* content;
    }} files[] = {{
{chr(10).join(entries)}
    }};

    int num_files = sizeof(files) / sizeof(files[0]);
    for (int i = 0; i < num_files; i++) {{
        printf(" Writing %s...\\n", files[i].filename);
        write_yaml_file(files[i].filename, files[i].content);
    }}

    printf(" YAML files generated in '{output_yaml_dir}/' directory.\\n");
    return 0;
}}
"""

# Write the generated C code to a file
with open(output_c_file, "w", encoding="utf-8") as f:
    f.write(template)

print(f"\n Generated '{output_c_file}' with {len(entries)} valid headers.")
