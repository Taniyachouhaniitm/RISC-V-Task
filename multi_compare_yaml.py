import os

generated_yaml_dir = "generated_yaml"
regenerated_yaml_dir = "regenerated_yaml"


generated_files = {
    f[len("generated_"):-len(".yaml")]
    for f in os.listdir(generated_yaml_dir)
    if f.startswith("generated_") and f.endswith(".yaml")
}


regenerated_files = {
    f[len("yaml_"):-len(".yaml")]
    for f in os.listdir(regenerated_yaml_dir)
    if f.startswith("yaml_") and f.endswith(".yaml")
}

missing_in_regenerated = generated_files - regenerated_files
extra_in_regenerated = regenerated_files - generated_files
common_files = generated_files & regenerated_files

print("\n🔍 Missing in regenerated_yaml/:")
for name in sorted(missing_in_regenerated):
    print(f"- {name} → expected: yaml_{name}.yaml")

print("\nExtra in regenerated_yaml/ not in generated_yaml/:")
for name in sorted(extra_in_regenerated):
    print(f"- {name} → file: yaml_{name}.yaml")

print("\nComparing contents of common files...")
for name in sorted(common_files):
    gen_path = os.path.join(generated_yaml_dir, f"generated_{name}.yaml")
    regen_path = os.path.join(regenerated_yaml_dir, f"yaml_{name}.yaml")

    with open(gen_path, "r", encoding="utf-8") as f1, open(regen_path, "r", encoding="utf-8") as f2:
        gen_content = f1.read().strip()
        regen_content = f2.read().strip()

        if gen_content != regen_content:
            print(f"❌ Content mismatch: {name}")
        else:
            print(f"✅ Match: {name}")
