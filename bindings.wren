foreign class Vector2 {
  // Vector2, 2 components
  // Vector x component

foreign x
foreign x = (x)
  // Vector y component

foreign y
foreign y = (y)
  construct new(x, y) {}
}

foreign class Vector3 {
  // Vector3, 3 components
  // Vector x component

foreign x
foreign x = (x)
  // Vector y component

foreign y
foreign y = (y)
  // Vector z component

foreign z
foreign z = (z)
  construct new(x, y, z) {}
}

foreign class Vector4 {
  // Vector4, 4 components
  // Vector x component

foreign x
foreign x = (x)
  // Vector y component

foreign y
foreign y = (y)
  // Vector z component

foreign z
foreign z = (z)
  // Vector w component

foreign w
foreign w = (w)
  construct new(x, y, z, w) {}
}

foreign class Matrix {
  // Matrix, 4x4 components, column major, OpenGL style, right-handed
  // Matrix first row (4 components)

foreign m0
foreign m0 = (m0)
  // Matrix first row (4 components)

foreign m4
foreign m4 = (m4)
  // Matrix first row (4 components)

foreign m8
foreign m8 = (m8)
  // Matrix first row (4 components)

foreign m12
foreign m12 = (m12)
  // Matrix second row (4 components)

foreign m1
foreign m1 = (m1)
  // Matrix second row (4 components)

foreign m5
foreign m5 = (m5)
  // Matrix second row (4 components)

foreign m9
foreign m9 = (m9)
  // Matrix second row (4 components)

foreign m13
foreign m13 = (m13)
  // Matrix third row (4 components)

foreign m2
foreign m2 = (m2)
  // Matrix third row (4 components)

foreign m6
foreign m6 = (m6)
  // Matrix third row (4 components)

foreign m10
foreign m10 = (m10)
  // Matrix third row (4 components)

foreign m14
foreign m14 = (m14)
  // Matrix fourth row (4 components)

foreign m3
foreign m3 = (m3)
  // Matrix fourth row (4 components)

foreign m7
foreign m7 = (m7)
  // Matrix fourth row (4 components)

foreign m11
foreign m11 = (m11)
  // Matrix fourth row (4 components)

foreign m15
foreign m15 = (m15)
  construct new(m0, m4, m8, m12, m1, m5, m9, m13, m2, m6, m10, m14, m3, m7, m11, m15) {}
}

foreign class Rectangle {
  // Rectangle, 4 components
  // Rectangle top-left corner position x

foreign x
foreign x = (x)
  // Rectangle top-left corner position y

foreign y
foreign y = (y)
  // Rectangle width

foreign width
foreign width = (width)
  // Rectangle height

foreign height
foreign height = (height)
  construct new(x, y, width, height) {}
}

foreign class Image {
  // Image, pixel data stored in CPU memory (RAM)
  // Image base width

foreign width
foreign width = (width)
  // Image base height

foreign height
foreign height = (height)
  // Mipmap levels, 1 by default

foreign mipmaps
foreign mipmaps = (mipmaps)
  // Data format (PixelFormat type)

foreign format
foreign format = (format)
  construct new(width, height, mipmaps, format) {}
}

foreign class Texture {
  // Texture, tex data stored in GPU memory (VRAM)
  // Texture base width

foreign width
foreign width = (width)
  // Texture base height

foreign height
foreign height = (height)
  // Mipmap levels, 1 by default

foreign mipmaps
foreign mipmaps = (mipmaps)
  // Data format (PixelFormat type)

foreign format
foreign format = (format)
  construct new(width, height, mipmaps, format) {}
}

foreign class NPatchInfo {
  // NPatchInfo, n-patch layout info
  // Left border offset

foreign left
foreign left = (left)
  // Top border offset

foreign top
foreign top = (top)
  // Right border offset

foreign right
foreign right = (right)
  // Bottom border offset

foreign bottom
foreign bottom = (bottom)
  // Layout of the n-patch: 3x3, 1x3 or 3x1

foreign layout
foreign layout = (layout)
  construct new(left, top, right, bottom, layout) {}
}

foreign class GlyphInfo {
  // GlyphInfo, font characters glyphs info
  // Character value (Unicode)

foreign value
foreign value = (value)
  // Character offset X when drawing

foreign offsetX
foreign offsetX = (offsetX)
  // Character offset Y when drawing

foreign offsetY
foreign offsetY = (offsetY)
  // Character advance position X

foreign advanceX
foreign advanceX = (advanceX)
  construct new(value, offsetX, offsetY, advanceX) {}
}

foreign class Font {
  // Font, font texture and GlyphInfo array data
  // Base size (default chars height)

foreign baseSize
foreign baseSize = (baseSize)
  // Number of glyph characters

foreign glyphCount
foreign glyphCount = (glyphCount)
  // Padding around the glyph characters

foreign glyphPadding
foreign glyphPadding = (glyphPadding)
  construct new(baseSize, glyphCount, glyphPadding) {}
}

foreign class Camera3D {
  // Camera, defines position/orientation in 3d space
  // Camera field-of-view aperture in Y (degrees) in perspective, used as near plane height in world units in orthographic

foreign fovy
foreign fovy = (fovy)
  // Camera projection: CAMERA_PERSPECTIVE or CAMERA_ORTHOGRAPHIC

foreign projection
foreign projection = (projection)
  construct new(fovy, projection) {}
}

foreign class Camera2D {
  // Camera2D, defines position/orientation in 2d space
  // Camera rotation in degrees (pivots around target)

foreign rotation
foreign rotation = (rotation)
  // Camera zoom (scaling around target), must not be set to 0, set to 1.0f for no scale

foreign zoom
foreign zoom = (zoom)
  construct new(rotation, zoom) {}
}

foreign class Mesh {
  // Mesh, vertex data and vao/vbo
  // Number of vertices stored in arrays

foreign vertexCount
foreign vertexCount = (vertexCount)
  // Number of triangles stored (indexed or not)

foreign triangleCount
foreign triangleCount = (triangleCount)
  // Number of bones (MAX: 256 bones)

foreign boneCount
foreign boneCount = (boneCount)
  construct new(vertexCount, triangleCount, boneCount) {}
}

foreign class MaterialMap {
  // MaterialMap
  // Material map value

foreign value
foreign value = (value)
  construct new(, value) {}
}

foreign class BoneInfo {
  // Bone, skeletal animation bone
  // Bone parent

foreign parent
foreign parent = (parent)
  construct new(, parent) {}
}

foreign class Model {
  // Model, meshes, materials and animation data
  // Number of meshes

foreign meshCount
foreign meshCount = (meshCount)
  // Number of materials

foreign materialCount
foreign materialCount = (materialCount)
  construct new(meshCount, materialCount) {}
}

foreign class ModelAnimation {
  // ModelAnimation, contains a full animation sequence
  // Number of animation key frames

foreign keyframeCount
foreign keyframeCount = (keyframeCount)
  construct new(, keyframeCount) {}
}

foreign class RayCollision {
  // RayCollision, ray hit information
  // Did the ray hit something?

foreign hit
foreign hit = (hit)
  // Distance to the nearest hit

foreign distance
foreign distance = (distance)
  construct new(hit, distance) {}
}

foreign class Music {
  // Music, audio stream, anything longer than ~10 seconds should be streamed
  // Music looping enable

foreign looping
foreign looping = (looping)
  // Type of music context (audio filetype)

foreign ctxType
foreign ctxType = (ctxType)
  construct new(looping, ctxType) {}
}

foreign class VrDeviceInfo {
  // VrDeviceInfo, Head-Mounted-Display device parameters
  // Horizontal resolution in pixels

foreign hResolution
foreign hResolution = (hResolution)
  // Vertical resolution in pixels

foreign vResolution
foreign vResolution = (vResolution)
  // Horizontal size in meters

foreign hScreenSize
foreign hScreenSize = (hScreenSize)
  // Vertical size in meters

foreign vScreenSize
foreign vScreenSize = (vScreenSize)
  // Distance between eye and display in meters

foreign eyeToScreenDistance
foreign eyeToScreenDistance = (eyeToScreenDistance)
  // Lens separation distance in meters

foreign lensSeparationDistance
foreign lensSeparationDistance = (lensSeparationDistance)
  // IPD (distance between pupils) in meters

foreign interpupillaryDistance
foreign interpupillaryDistance = (interpupillaryDistance)
  construct new(hResolution, vResolution, hScreenSize, vScreenSize, eyeToScreenDistance, lensSeparationDistance, interpupillaryDistance) {}
}

