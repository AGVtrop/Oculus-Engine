import json

wren_data_types = {
    "bool": "bool",
    "double": "double",
    "float": "double",
    "int": "double",
    "string": "string",
}

bindings = []
c_bindings = []
c_code = []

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
        c_allocate = f"""void {s["name"]}Allocate(WrenVM* vm) {{
    {s["name"]}* {s["name"].lower()} = wrenSetSlotNewForeign(vm, 0, 0, sizeof({s["name"]}));
"""
        c_getset = ""

        made_allocation = False
        for f in data["structs"][i]["fields"]:
            if f["type"] in wren_data_types:
                field_names.append(f["name"])
                string += f"""  // {f["description"]}

foreign {f["name"]}
foreign {f["name"]} = ({f["name"]})
"""
                c_getset += f"""void {s["name"]}Get{f["name"].capitalize()}(WrenVM* vm) {{
    const {s["name"]}* {s["name"].lower()} = wrenGetSlotForeign(vm, 0);
    wrenSetSlot{f["type"].capitalize()}(vm, 0, {s["name"].lower()} -> {f["name"]});
}}
"""
                if not made_allocation:
                    for j in range(len(data["structs"][i]["fields"])):
                        c_allocate += f"    {s["name"].lower()} -> {f["name"]} = wrenGetSlot{wren_data_types[f["type"]].capitalize()}(vm, {j + 1});\n"
                        made_allocation = True
            else:
                print("skipping", f["type"])

        if len(field_names) > 0:
            string += f"  construct new({", ".join([n for n in field_names[:-1]])}"
            string += f", {field_names[-1]}) {{}}\n"
            string += "}\n\n"
            c_allocate += "\n}\n\n"

            c_bindings.append(c_allocate)
            c_bindings.append(c_getset)
            bindings.append(string)

    #for type in data:
    #    print(type)
    #    for structure in data[type]:
            #print(structure)

with open("bindings.wren", "w") as file:
    file.writelines(bindings)

with open("src/bindings.c", "w") as file:
    file.writelines("#include <raylib.h>\n#include <wren.h>\n\n")
    file.writelines(c_bindings)
