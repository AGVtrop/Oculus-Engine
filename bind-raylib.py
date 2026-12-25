import json

bindings = []

with open("raylib/tools/rlparser/output/raylib_api.json", "r") as file:
    data = json.load(file)

    for structure in data["defines"]:
        pass


    for i in range(len(data["structs"])):
        s = data["structs"][i]
        field_names = []
        string = f"""foreign class {s["name"]} {{
  // {s["description"]}
"""
        for f in data["structs"][i]["fields"]:
            field_names.append(f["name"])
            string += f"""  // {f["description"]}
  foreign {f["name"]}
  foreign {f["name"]} = ({f["name"]})
"""
        string += f"  construct new({", ".join([n for n in field_names[:-1]])}"
        string += f", {field_names[-1]})\n"
        string += "}\n\n"
        bindings.append(string)

    #for type in data:
    #    print(type)
    #    for structure in data[type]:
            #print(structure)

with open("bindings.wren", "w") as file:
    file.writelines(bindings)
