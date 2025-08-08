import os
import yaml

input_path = "spec/std/isa/inst/"
header_dir = "out_headers"
generated_yaml_dir = "generated_yaml"

os.makedirs(header_dir, exist_ok=True)
os.makedirs(generated_yaml_dir, exist_ok=True)

def escape_yaml_for_c(yaml_text):
    return yaml_text.replace("\\", "\\\\").replace("\"", "\\\"")



for root, _, files in os.walk(input_path):
    for filename in files:
        if filename.endswith(".yaml"):
            input_file = os.path.join(root, filename)
            relative_path = os.path.relpath(input_file, input_path)
            base_name = os.path.splitext(relative_path.replace(os.sep, "_"))[0]

            with open(input_file, "r") as f:
                data = yaml.safe_load(f)

            generated_yaml_filename = os.path.join(generated_yaml_dir, f"generated_{base_name}.yaml")
            with open(generated_yaml_filename, "w") as f:
                yaml.dump(data, f, sort_keys=False)

            yaml_string = yaml.dump(data, sort_keys=False)
            escaped_yaml = escape_yaml_for_c(yaml_string)
            c_string = "\"{}\"".format(escaped_yaml.replace('\n', '\\n\"\n\"'))

            header_filename = os.path.join(header_dir, f"instructions_{base_name}.h")
            c_header_content = f"""\
// Auto-generated from {relative_path}
#ifndef INSTRUCTIONS_{base_name.upper()}_H
#define INSTRUCTIONS_{base_name.upper()}_H

const char* instructions_yaml_{base_name} = 
{c_string};

#endif // INSTRUCTIONS_{base_name.upper()}_H
"""
            with open(header_filename, "w") as f:
                f.write(c_header_content)

            print(f" Processed {relative_path}")
            print(f"   ↳ YAML:   {generated_yaml_filename}")
            print(f"   ↳ Header: {header_filename}")



