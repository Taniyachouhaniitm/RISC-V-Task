import yaml

with open("generated.yaml", "r") as f1, open("regenerated.yaml", "r") as f2:
    y1 = yaml.safe_load(f1)
    y2 = yaml.safe_load(f2)

if y1 == y2:
    print("✅ Round-trip SUCCESS: YAML files match!")
else:
    print("❌ Round-trip FAILED: YAML files differ.\n")
    for i, (a, b) in enumerate(zip(y1, y2)):
        if a != b:
            print(f"\nDifference in item {i + 1}:")
            print("generated.yaml:")
            print(a)
            print("\nregenerated.yaml:")
            print(b)
