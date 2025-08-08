import os
import yaml

input_path = "spec/std/isa/inst/"
output_path = "instructions.h"
yaml_filename = "mock.yaml"    

with open(os.path.join(input_path, yaml_filename), "r") as f:
    data = yaml.safe_load(f)

with open("generated.yaml", "w") as f:
    yaml.dump(data, f, sort_keys=False)

def escape_yaml_for_c(yaml_text):
    return yaml_text.replace("\\", "\\\\").replace("\"", "\\\"")

yaml_string = yaml.dump(data, sort_keys=False)
escaped_yaml = escape_yaml_for_c(yaml_string)

c_string = "\"{}\"".format(escaped_yaml.replace('\n', '\\n"\n"'))


c_header_content = f"""\
#ifndef INSTRUCTIONS_H
#define INSTRUCTIONS_H

const char* instructions_yaml = 
{c_string};

#endif // INSTRUCTIONS_H
"""

with open(output_path, "w") as f:
    f.write(c_header_content)

print(f"Generated: generated.yaml and {output_path}")
