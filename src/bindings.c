#include <raylib.h>
#include <wren.h>

void Vector2Allocate(WrenVM* vm) {
    Vector2* vector2 = wrenSetSlotNewForeign(vm, 0, 0, sizeof(Vector2));
    vector2 -> x = wrenGetSlotDouble(vm, 1);
    vector2 -> x = wrenGetSlotDouble(vm, 2);

}

void Vector2GetX(WrenVM* vm) {
    const Vector2* vector2 = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, vector2 -> x);
}
void Vector2GetY(WrenVM* vm) {
    const Vector2* vector2 = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, vector2 -> y);
}
void Vector3Allocate(WrenVM* vm) {
    Vector3* vector3 = wrenSetSlotNewForeign(vm, 0, 0, sizeof(Vector3));
    vector3 -> x = wrenGetSlotDouble(vm, 1);
    vector3 -> x = wrenGetSlotDouble(vm, 2);
    vector3 -> x = wrenGetSlotDouble(vm, 3);

}

void Vector3GetX(WrenVM* vm) {
    const Vector3* vector3 = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, vector3 -> x);
}
void Vector3GetY(WrenVM* vm) {
    const Vector3* vector3 = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, vector3 -> y);
}
void Vector3GetZ(WrenVM* vm) {
    const Vector3* vector3 = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, vector3 -> z);
}
void Vector4Allocate(WrenVM* vm) {
    Vector4* vector4 = wrenSetSlotNewForeign(vm, 0, 0, sizeof(Vector4));
    vector4 -> x = wrenGetSlotDouble(vm, 1);
    vector4 -> x = wrenGetSlotDouble(vm, 2);
    vector4 -> x = wrenGetSlotDouble(vm, 3);
    vector4 -> x = wrenGetSlotDouble(vm, 4);

}

void Vector4GetX(WrenVM* vm) {
    const Vector4* vector4 = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, vector4 -> x);
}
void Vector4GetY(WrenVM* vm) {
    const Vector4* vector4 = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, vector4 -> y);
}
void Vector4GetZ(WrenVM* vm) {
    const Vector4* vector4 = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, vector4 -> z);
}
void Vector4GetW(WrenVM* vm) {
    const Vector4* vector4 = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, vector4 -> w);
}
void MatrixAllocate(WrenVM* vm) {
    Matrix* matrix = wrenSetSlotNewForeign(vm, 0, 0, sizeof(Matrix));
    matrix -> m0 = wrenGetSlotDouble(vm, 1);
    matrix -> m0 = wrenGetSlotDouble(vm, 2);
    matrix -> m0 = wrenGetSlotDouble(vm, 3);
    matrix -> m0 = wrenGetSlotDouble(vm, 4);
    matrix -> m0 = wrenGetSlotDouble(vm, 5);
    matrix -> m0 = wrenGetSlotDouble(vm, 6);
    matrix -> m0 = wrenGetSlotDouble(vm, 7);
    matrix -> m0 = wrenGetSlotDouble(vm, 8);
    matrix -> m0 = wrenGetSlotDouble(vm, 9);
    matrix -> m0 = wrenGetSlotDouble(vm, 10);
    matrix -> m0 = wrenGetSlotDouble(vm, 11);
    matrix -> m0 = wrenGetSlotDouble(vm, 12);
    matrix -> m0 = wrenGetSlotDouble(vm, 13);
    matrix -> m0 = wrenGetSlotDouble(vm, 14);
    matrix -> m0 = wrenGetSlotDouble(vm, 15);
    matrix -> m0 = wrenGetSlotDouble(vm, 16);

}

void MatrixGetM0(WrenVM* vm) {
    const Matrix* matrix = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, matrix -> m0);
}
void MatrixGetM4(WrenVM* vm) {
    const Matrix* matrix = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, matrix -> m4);
}
void MatrixGetM8(WrenVM* vm) {
    const Matrix* matrix = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, matrix -> m8);
}
void MatrixGetM12(WrenVM* vm) {
    const Matrix* matrix = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, matrix -> m12);
}
void MatrixGetM1(WrenVM* vm) {
    const Matrix* matrix = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, matrix -> m1);
}
void MatrixGetM5(WrenVM* vm) {
    const Matrix* matrix = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, matrix -> m5);
}
void MatrixGetM9(WrenVM* vm) {
    const Matrix* matrix = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, matrix -> m9);
}
void MatrixGetM13(WrenVM* vm) {
    const Matrix* matrix = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, matrix -> m13);
}
void MatrixGetM2(WrenVM* vm) {
    const Matrix* matrix = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, matrix -> m2);
}
void MatrixGetM6(WrenVM* vm) {
    const Matrix* matrix = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, matrix -> m6);
}
void MatrixGetM10(WrenVM* vm) {
    const Matrix* matrix = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, matrix -> m10);
}
void MatrixGetM14(WrenVM* vm) {
    const Matrix* matrix = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, matrix -> m14);
}
void MatrixGetM3(WrenVM* vm) {
    const Matrix* matrix = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, matrix -> m3);
}
void MatrixGetM7(WrenVM* vm) {
    const Matrix* matrix = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, matrix -> m7);
}
void MatrixGetM11(WrenVM* vm) {
    const Matrix* matrix = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, matrix -> m11);
}
void MatrixGetM15(WrenVM* vm) {
    const Matrix* matrix = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, matrix -> m15);
}
void RectangleAllocate(WrenVM* vm) {
    Rectangle* rectangle = wrenSetSlotNewForeign(vm, 0, 0, sizeof(Rectangle));
    rectangle -> x = wrenGetSlotDouble(vm, 1);
    rectangle -> x = wrenGetSlotDouble(vm, 2);
    rectangle -> x = wrenGetSlotDouble(vm, 3);
    rectangle -> x = wrenGetSlotDouble(vm, 4);

}

void RectangleGetX(WrenVM* vm) {
    const Rectangle* rectangle = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, rectangle -> x);
}
void RectangleGetY(WrenVM* vm) {
    const Rectangle* rectangle = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, rectangle -> y);
}
void RectangleGetWidth(WrenVM* vm) {
    const Rectangle* rectangle = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, rectangle -> width);
}
void RectangleGetHeight(WrenVM* vm) {
    const Rectangle* rectangle = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, rectangle -> height);
}
void ImageAllocate(WrenVM* vm) {
    Image* image = wrenSetSlotNewForeign(vm, 0, 0, sizeof(Image));
    image -> width = wrenGetSlotDouble(vm, 1);
    image -> width = wrenGetSlotDouble(vm, 2);
    image -> width = wrenGetSlotDouble(vm, 3);
    image -> width = wrenGetSlotDouble(vm, 4);
    image -> width = wrenGetSlotDouble(vm, 5);

}

void ImageGetWidth(WrenVM* vm) {
    const Image* image = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, image -> width);
}
void ImageGetHeight(WrenVM* vm) {
    const Image* image = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, image -> height);
}
void ImageGetMipmaps(WrenVM* vm) {
    const Image* image = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, image -> mipmaps);
}
void ImageGetFormat(WrenVM* vm) {
    const Image* image = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, image -> format);
}
void TextureAllocate(WrenVM* vm) {
    Texture* texture = wrenSetSlotNewForeign(vm, 0, 0, sizeof(Texture));
    texture -> width = wrenGetSlotDouble(vm, 1);
    texture -> width = wrenGetSlotDouble(vm, 2);
    texture -> width = wrenGetSlotDouble(vm, 3);
    texture -> width = wrenGetSlotDouble(vm, 4);
    texture -> width = wrenGetSlotDouble(vm, 5);

}

void TextureGetWidth(WrenVM* vm) {
    const Texture* texture = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, texture -> width);
}
void TextureGetHeight(WrenVM* vm) {
    const Texture* texture = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, texture -> height);
}
void TextureGetMipmaps(WrenVM* vm) {
    const Texture* texture = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, texture -> mipmaps);
}
void TextureGetFormat(WrenVM* vm) {
    const Texture* texture = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, texture -> format);
}
void NPatchInfoAllocate(WrenVM* vm) {
    NPatchInfo* npatchinfo = wrenSetSlotNewForeign(vm, 0, 0, sizeof(NPatchInfo));
    npatchinfo -> left = wrenGetSlotDouble(vm, 1);
    npatchinfo -> left = wrenGetSlotDouble(vm, 2);
    npatchinfo -> left = wrenGetSlotDouble(vm, 3);
    npatchinfo -> left = wrenGetSlotDouble(vm, 4);
    npatchinfo -> left = wrenGetSlotDouble(vm, 5);
    npatchinfo -> left = wrenGetSlotDouble(vm, 6);

}

void NPatchInfoGetLeft(WrenVM* vm) {
    const NPatchInfo* npatchinfo = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, npatchinfo -> left);
}
void NPatchInfoGetTop(WrenVM* vm) {
    const NPatchInfo* npatchinfo = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, npatchinfo -> top);
}
void NPatchInfoGetRight(WrenVM* vm) {
    const NPatchInfo* npatchinfo = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, npatchinfo -> right);
}
void NPatchInfoGetBottom(WrenVM* vm) {
    const NPatchInfo* npatchinfo = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, npatchinfo -> bottom);
}
void NPatchInfoGetLayout(WrenVM* vm) {
    const NPatchInfo* npatchinfo = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, npatchinfo -> layout);
}
void GlyphInfoAllocate(WrenVM* vm) {
    GlyphInfo* glyphinfo = wrenSetSlotNewForeign(vm, 0, 0, sizeof(GlyphInfo));
    glyphinfo -> value = wrenGetSlotDouble(vm, 1);
    glyphinfo -> value = wrenGetSlotDouble(vm, 2);
    glyphinfo -> value = wrenGetSlotDouble(vm, 3);
    glyphinfo -> value = wrenGetSlotDouble(vm, 4);
    glyphinfo -> value = wrenGetSlotDouble(vm, 5);

}

void GlyphInfoGetValue(WrenVM* vm) {
    const GlyphInfo* glyphinfo = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, glyphinfo -> value);
}
void GlyphInfoGetOffsetx(WrenVM* vm) {
    const GlyphInfo* glyphinfo = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, glyphinfo -> offsetX);
}
void GlyphInfoGetOffsety(WrenVM* vm) {
    const GlyphInfo* glyphinfo = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, glyphinfo -> offsetY);
}
void GlyphInfoGetAdvancex(WrenVM* vm) {
    const GlyphInfo* glyphinfo = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, glyphinfo -> advanceX);
}
void FontAllocate(WrenVM* vm) {
    Font* font = wrenSetSlotNewForeign(vm, 0, 0, sizeof(Font));
    font -> baseSize = wrenGetSlotDouble(vm, 1);
    font -> baseSize = wrenGetSlotDouble(vm, 2);
    font -> baseSize = wrenGetSlotDouble(vm, 3);
    font -> baseSize = wrenGetSlotDouble(vm, 4);
    font -> baseSize = wrenGetSlotDouble(vm, 5);
    font -> baseSize = wrenGetSlotDouble(vm, 6);

}

void FontGetBasesize(WrenVM* vm) {
    const Font* font = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, font -> baseSize);
}
void FontGetGlyphcount(WrenVM* vm) {
    const Font* font = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, font -> glyphCount);
}
void FontGetGlyphpadding(WrenVM* vm) {
    const Font* font = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, font -> glyphPadding);
}
void Camera3DAllocate(WrenVM* vm) {
    Camera3D* camera3d = wrenSetSlotNewForeign(vm, 0, 0, sizeof(Camera3D));
    camera3d -> fovy = wrenGetSlotDouble(vm, 1);
    camera3d -> fovy = wrenGetSlotDouble(vm, 2);
    camera3d -> fovy = wrenGetSlotDouble(vm, 3);
    camera3d -> fovy = wrenGetSlotDouble(vm, 4);
    camera3d -> fovy = wrenGetSlotDouble(vm, 5);

}

void Camera3DGetFovy(WrenVM* vm) {
    const Camera3D* camera3d = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, camera3d -> fovy);
}
void Camera3DGetProjection(WrenVM* vm) {
    const Camera3D* camera3d = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, camera3d -> projection);
}
void Camera2DAllocate(WrenVM* vm) {
    Camera2D* camera2d = wrenSetSlotNewForeign(vm, 0, 0, sizeof(Camera2D));
    camera2d -> rotation = wrenGetSlotDouble(vm, 1);
    camera2d -> rotation = wrenGetSlotDouble(vm, 2);
    camera2d -> rotation = wrenGetSlotDouble(vm, 3);
    camera2d -> rotation = wrenGetSlotDouble(vm, 4);

}

void Camera2DGetRotation(WrenVM* vm) {
    const Camera2D* camera2d = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, camera2d -> rotation);
}
void Camera2DGetZoom(WrenVM* vm) {
    const Camera2D* camera2d = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, camera2d -> zoom);
}
void MeshAllocate(WrenVM* vm) {
    Mesh* mesh = wrenSetSlotNewForeign(vm, 0, 0, sizeof(Mesh));
    mesh -> vertexCount = wrenGetSlotDouble(vm, 1);
    mesh -> vertexCount = wrenGetSlotDouble(vm, 2);
    mesh -> vertexCount = wrenGetSlotDouble(vm, 3);
    mesh -> vertexCount = wrenGetSlotDouble(vm, 4);
    mesh -> vertexCount = wrenGetSlotDouble(vm, 5);
    mesh -> vertexCount = wrenGetSlotDouble(vm, 6);
    mesh -> vertexCount = wrenGetSlotDouble(vm, 7);
    mesh -> vertexCount = wrenGetSlotDouble(vm, 8);
    mesh -> vertexCount = wrenGetSlotDouble(vm, 9);
    mesh -> vertexCount = wrenGetSlotDouble(vm, 10);
    mesh -> vertexCount = wrenGetSlotDouble(vm, 11);
    mesh -> vertexCount = wrenGetSlotDouble(vm, 12);
    mesh -> vertexCount = wrenGetSlotDouble(vm, 13);
    mesh -> vertexCount = wrenGetSlotDouble(vm, 14);
    mesh -> vertexCount = wrenGetSlotDouble(vm, 15);
    mesh -> vertexCount = wrenGetSlotDouble(vm, 16);

}

void MeshGetVertexcount(WrenVM* vm) {
    const Mesh* mesh = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, mesh -> vertexCount);
}
void MeshGetTrianglecount(WrenVM* vm) {
    const Mesh* mesh = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, mesh -> triangleCount);
}
void MeshGetBonecount(WrenVM* vm) {
    const Mesh* mesh = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, mesh -> boneCount);
}
void MaterialMapAllocate(WrenVM* vm) {
    MaterialMap* materialmap = wrenSetSlotNewForeign(vm, 0, 0, sizeof(MaterialMap));
    materialmap -> value = wrenGetSlotDouble(vm, 1);
    materialmap -> value = wrenGetSlotDouble(vm, 2);
    materialmap -> value = wrenGetSlotDouble(vm, 3);

}

void MaterialMapGetValue(WrenVM* vm) {
    const MaterialMap* materialmap = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, materialmap -> value);
}
void BoneInfoAllocate(WrenVM* vm) {
    BoneInfo* boneinfo = wrenSetSlotNewForeign(vm, 0, 0, sizeof(BoneInfo));
    boneinfo -> parent = wrenGetSlotDouble(vm, 1);
    boneinfo -> parent = wrenGetSlotDouble(vm, 2);

}

void BoneInfoGetParent(WrenVM* vm) {
    const BoneInfo* boneinfo = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, boneinfo -> parent);
}
void ModelAllocate(WrenVM* vm) {
    Model* model = wrenSetSlotNewForeign(vm, 0, 0, sizeof(Model));
    model -> meshCount = wrenGetSlotDouble(vm, 1);
    model -> meshCount = wrenGetSlotDouble(vm, 2);
    model -> meshCount = wrenGetSlotDouble(vm, 3);
    model -> meshCount = wrenGetSlotDouble(vm, 4);
    model -> meshCount = wrenGetSlotDouble(vm, 5);
    model -> meshCount = wrenGetSlotDouble(vm, 6);
    model -> meshCount = wrenGetSlotDouble(vm, 7);
    model -> meshCount = wrenGetSlotDouble(vm, 8);
    model -> meshCount = wrenGetSlotDouble(vm, 9);

}

void ModelGetMeshcount(WrenVM* vm) {
    const Model* model = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, model -> meshCount);
}
void ModelGetMaterialcount(WrenVM* vm) {
    const Model* model = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, model -> materialCount);
}
void ModelAnimationAllocate(WrenVM* vm) {
    ModelAnimation* modelanimation = wrenSetSlotNewForeign(vm, 0, 0, sizeof(ModelAnimation));
    modelanimation -> keyframeCount = wrenGetSlotDouble(vm, 1);
    modelanimation -> keyframeCount = wrenGetSlotDouble(vm, 2);
    modelanimation -> keyframeCount = wrenGetSlotDouble(vm, 3);
    modelanimation -> keyframeCount = wrenGetSlotDouble(vm, 4);

}

void ModelAnimationGetKeyframecount(WrenVM* vm) {
    const ModelAnimation* modelanimation = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, modelanimation -> keyframeCount);
}
void RayCollisionAllocate(WrenVM* vm) {
    RayCollision* raycollision = wrenSetSlotNewForeign(vm, 0, 0, sizeof(RayCollision));
    raycollision -> hit = wrenGetSlotBool(vm, 1);
    raycollision -> hit = wrenGetSlotBool(vm, 2);
    raycollision -> hit = wrenGetSlotBool(vm, 3);
    raycollision -> hit = wrenGetSlotBool(vm, 4);

}

void RayCollisionGetHit(WrenVM* vm) {
    const RayCollision* raycollision = wrenGetSlotForeign(vm, 0);
    wrenSetSlotBool(vm, 0, raycollision -> hit);
}
void RayCollisionGetDistance(WrenVM* vm) {
    const RayCollision* raycollision = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, raycollision -> distance);
}
void MusicAllocate(WrenVM* vm) {
    Music* music = wrenSetSlotNewForeign(vm, 0, 0, sizeof(Music));
    music -> looping = wrenGetSlotBool(vm, 1);
    music -> looping = wrenGetSlotBool(vm, 2);
    music -> looping = wrenGetSlotBool(vm, 3);
    music -> looping = wrenGetSlotBool(vm, 4);
    music -> looping = wrenGetSlotBool(vm, 5);

}

void MusicGetLooping(WrenVM* vm) {
    const Music* music = wrenGetSlotForeign(vm, 0);
    wrenSetSlotBool(vm, 0, music -> looping);
}
void MusicGetCtxtype(WrenVM* vm) {
    const Music* music = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, music -> ctxType);
}
void VrDeviceInfoAllocate(WrenVM* vm) {
    VrDeviceInfo* vrdeviceinfo = wrenSetSlotNewForeign(vm, 0, 0, sizeof(VrDeviceInfo));
    vrdeviceinfo -> hResolution = wrenGetSlotDouble(vm, 1);
    vrdeviceinfo -> hResolution = wrenGetSlotDouble(vm, 2);
    vrdeviceinfo -> hResolution = wrenGetSlotDouble(vm, 3);
    vrdeviceinfo -> hResolution = wrenGetSlotDouble(vm, 4);
    vrdeviceinfo -> hResolution = wrenGetSlotDouble(vm, 5);
    vrdeviceinfo -> hResolution = wrenGetSlotDouble(vm, 6);
    vrdeviceinfo -> hResolution = wrenGetSlotDouble(vm, 7);
    vrdeviceinfo -> hResolution = wrenGetSlotDouble(vm, 8);
    vrdeviceinfo -> hResolution = wrenGetSlotDouble(vm, 9);

}

void VrDeviceInfoGetHresolution(WrenVM* vm) {
    const VrDeviceInfo* vrdeviceinfo = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, vrdeviceinfo -> hResolution);
}
void VrDeviceInfoGetVresolution(WrenVM* vm) {
    const VrDeviceInfo* vrdeviceinfo = wrenGetSlotForeign(vm, 0);
    wrenSetSlotInt(vm, 0, vrdeviceinfo -> vResolution);
}
void VrDeviceInfoGetHscreensize(WrenVM* vm) {
    const VrDeviceInfo* vrdeviceinfo = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, vrdeviceinfo -> hScreenSize);
}
void VrDeviceInfoGetVscreensize(WrenVM* vm) {
    const VrDeviceInfo* vrdeviceinfo = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, vrdeviceinfo -> vScreenSize);
}
void VrDeviceInfoGetEyetoscreendistance(WrenVM* vm) {
    const VrDeviceInfo* vrdeviceinfo = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, vrdeviceinfo -> eyeToScreenDistance);
}
void VrDeviceInfoGetLensseparationdistance(WrenVM* vm) {
    const VrDeviceInfo* vrdeviceinfo = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, vrdeviceinfo -> lensSeparationDistance);
}
void VrDeviceInfoGetInterpupillarydistance(WrenVM* vm) {
    const VrDeviceInfo* vrdeviceinfo = wrenGetSlotForeign(vm, 0);
    wrenSetSlotFloat(vm, 0, vrdeviceinfo -> interpupillaryDistance);
}
