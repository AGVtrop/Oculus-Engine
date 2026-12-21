#include <stdio.h>
#include "wren.h"
#include "raylib.h"
#include "foreign-classes.h"

void vector2Allocate(WrenVM* vm) {
    Vector2* vector = wrenSetSlotNewForeign(vm, 0, 0, sizeof(Vector2));
    vector -> x = wrenGetSlotDouble(vm, 1);
    vector -> y = wrenGetSlotDouble(vm, 2);
}

void vector2Finalize() { }

void vector2GetX(WrenVM* vm) {
    Vector2* vector = wrenSetSlotNewForeign(vm, 0, 0, sizeof(Vector2));
    wrenSetSlotDouble(vm, 0, vector -> x);
}

void vector2GetY(WrenVM* vm) {
    Vector2* vector = wrenSetSlotNewForeign(vm, 0, 0, sizeof(Vector2));
    wrenSetSlotDouble(vm, 0, vector -> y);
}
