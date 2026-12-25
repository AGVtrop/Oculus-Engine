foreign class Vector2 {
  // Vector2, 2 components
  // Vector x component
  foreign x
  foreign x = (x)
  // Vector y component
  foreign y
  foreign y = (y)
  construct new(x, y)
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
  construct new(x, y, z)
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
  construct new(x, y, z, w)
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
  construct new(m0, m4, m8, m12, m1, m5, m9, m13, m2, m6, m10, m14, m3, m7, m11, m15)
}

foreign class Color {
  // Color, 4 components, R8G8B8A8 (32bit)
  // Color red value
  foreign r
  foreign r = (r)
  // Color green value
  foreign g
  foreign g = (g)
  // Color blue value
  foreign b
  foreign b = (b)
  // Color alpha value
  foreign a
  foreign a = (a)
  construct new(r, g, b, a)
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
  construct new(x, y, width, height)
}

foreign class Image {
  // Image, pixel data stored in CPU memory (RAM)
  // Image raw data
  foreign data
  foreign data = (data)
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
  construct new(data, width, height, mipmaps, format)
}

foreign class Texture {
  // Texture, tex data stored in GPU memory (VRAM)
  // OpenGL texture id
  foreign id
  foreign id = (id)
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
  construct new(id, width, height, mipmaps, format)
}

foreign class RenderTexture {
  // RenderTexture, fbo for texture rendering
  // OpenGL framebuffer object id
  foreign id
  foreign id = (id)
  // Color buffer attachment texture
  foreign texture
  foreign texture = (texture)
  // Depth buffer attachment texture
  foreign depth
  foreign depth = (depth)
  construct new(id, texture, depth)
}

foreign class NPatchInfo {
  // NPatchInfo, n-patch layout info
  // Texture source rectangle
  foreign source
  foreign source = (source)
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
  construct new(source, left, top, right, bottom, layout)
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
  // Character image data
  foreign image
  foreign image = (image)
  construct new(value, offsetX, offsetY, advanceX, image)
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
  // Texture atlas containing the glyphs
  foreign texture
  foreign texture = (texture)
  // Rectangles in texture for the glyphs
  foreign recs
  foreign recs = (recs)
  // Glyphs info data
  foreign glyphs
  foreign glyphs = (glyphs)
  construct new(baseSize, glyphCount, glyphPadding, texture, recs, glyphs)
}

foreign class Camera3D {
  // Camera, defines position/orientation in 3d space
  // Camera position
  foreign position
  foreign position = (position)
  // Camera target it looks-at
  foreign target
  foreign target = (target)
  // Camera up vector (rotation over its axis)
  foreign up
  foreign up = (up)
  // Camera field-of-view aperture in Y (degrees) in perspective, used as near plane height in world units in orthographic
  foreign fovy
  foreign fovy = (fovy)
  // Camera projection: CAMERA_PERSPECTIVE or CAMERA_ORTHOGRAPHIC
  foreign projection
  foreign projection = (projection)
  construct new(position, target, up, fovy, projection)
}

foreign class Camera2D {
  // Camera2D, defines position/orientation in 2d space
  // Camera offset (screen space offset from window origin, unscaled by DPI, real pixel size)
  foreign offset
  foreign offset = (offset)
  // Camera target (world space target point that is mapped to screen space offset)
  foreign target
  foreign target = (target)
  // Camera rotation in degrees (pivots around target)
  foreign rotation
  foreign rotation = (rotation)
  // Camera zoom (scaling around target), must not be set to 0, set to 1.0f for no scale
  foreign zoom
  foreign zoom = (zoom)
  construct new(offset, target, rotation, zoom)
}

foreign class Mesh {
  // Mesh, vertex data and vao/vbo
  // Number of vertices stored in arrays
  foreign vertexCount
  foreign vertexCount = (vertexCount)
  // Number of triangles stored (indexed or not)
  foreign triangleCount
  foreign triangleCount = (triangleCount)
  // Vertex position (XYZ - 3 components per vertex) (shader-location = 0)
  foreign vertices
  foreign vertices = (vertices)
  // Vertex texture coordinates (UV - 2 components per vertex) (shader-location = 1)
  foreign texcoords
  foreign texcoords = (texcoords)
  // Vertex texture second coordinates (UV - 2 components per vertex) (shader-location = 5)
  foreign texcoords2
  foreign texcoords2 = (texcoords2)
  // Vertex normals (XYZ - 3 components per vertex) (shader-location = 2)
  foreign normals
  foreign normals = (normals)
  // Vertex tangents (XYZW - 4 components per vertex) (shader-location = 4)
  foreign tangents
  foreign tangents = (tangents)
  // Vertex colors (RGBA - 4 components per vertex) (shader-location = 3)
  foreign colors
  foreign colors = (colors)
  // Vertex indices (in case vertex data comes indexed)
  foreign indices
  foreign indices = (indices)
  // Number of bones (MAX: 256 bones)
  foreign boneCount
  foreign boneCount = (boneCount)
  // Vertex bone indices, up to 4 bones influence by vertex (skinning) (shader-location = 6)
  foreign boneIndices
  foreign boneIndices = (boneIndices)
  // Vertex bone weight, up to 4 bones influence by vertex (skinning) (shader-location = 7)
  foreign boneWeights
  foreign boneWeights = (boneWeights)
  // Animated vertex positions (after bones transformations)
  foreign animVertices
  foreign animVertices = (animVertices)
  // Animated normals (after bones transformations)
  foreign animNormals
  foreign animNormals = (animNormals)
  // OpenGL Vertex Array Object id
  foreign vaoId
  foreign vaoId = (vaoId)
  // OpenGL Vertex Buffer Objects id (default vertex data)
  foreign vboId
  foreign vboId = (vboId)
  construct new(vertexCount, triangleCount, vertices, texcoords, texcoords2, normals, tangents, colors, indices, boneCount, boneIndices, boneWeights, animVertices, animNormals, vaoId, vboId)
}

foreign class Shader {
  // Shader
  // Shader program id
  foreign id
  foreign id = (id)
  // Shader locations array (RL_MAX_SHADER_LOCATIONS)
  foreign locs
  foreign locs = (locs)
  construct new(id, locs)
}

foreign class MaterialMap {
  // MaterialMap
  // Material map texture
  foreign texture
  foreign texture = (texture)
  // Material map color
  foreign color
  foreign color = (color)
  // Material map value
  foreign value
  foreign value = (value)
  construct new(texture, color, value)
}

foreign class Material {
  // Material, includes shader and maps
  // Material shader
  foreign shader
  foreign shader = (shader)
  // Material maps array (MAX_MATERIAL_MAPS)
  foreign maps
  foreign maps = (maps)
  // Material generic parameters (if required)
  foreign params
  foreign params = (params)
  construct new(shader, maps, params)
}

foreign class Transform {
  // Transform, vertex transformation data
  // Translation
  foreign translation
  foreign translation = (translation)
  // Rotation
  foreign rotation
  foreign rotation = (rotation)
  // Scale
  foreign scale
  foreign scale = (scale)
  construct new(translation, rotation, scale)
}

foreign class BoneInfo {
  // Bone, skeletal animation bone
  // Bone name
  foreign name
  foreign name = (name)
  // Bone parent
  foreign parent
  foreign parent = (parent)
  construct new(name, parent)
}

foreign class ModelSkeleton {
  // Skeleton, animation bones hierarchy
  // Number of bones
  foreign boneCount
  foreign boneCount = (boneCount)
  // Bones information (skeleton)
  foreign bones
  foreign bones = (bones)
  // Bones base transformation (Transform[])
  foreign bindPose
  foreign bindPose = (bindPose)
  construct new(boneCount, bones, bindPose)
}

foreign class Model {
  // Model, meshes, materials and animation data
  // Local transform matrix
  foreign transform
  foreign transform = (transform)
  // Number of meshes
  foreign meshCount
  foreign meshCount = (meshCount)
  // Number of materials
  foreign materialCount
  foreign materialCount = (materialCount)
  // Meshes array
  foreign meshes
  foreign meshes = (meshes)
  // Materials array
  foreign materials
  foreign materials = (materials)
  // Mesh material number
  foreign meshMaterial
  foreign meshMaterial = (meshMaterial)
  // Skeleton for animation
  foreign skeleton
  foreign skeleton = (skeleton)
  // Current animation pose (Transform[])
  foreign currentPose
  foreign currentPose = (currentPose)
  // Bones animated transformation matrices
  foreign boneMatrices
  foreign boneMatrices = (boneMatrices)
  construct new(transform, meshCount, materialCount, meshes, materials, meshMaterial, skeleton, currentPose, boneMatrices)
}

foreign class ModelAnimation {
  // ModelAnimation, contains a full animation sequence
  // Animation name
  foreign name
  foreign name = (name)
  // Number of bones (per pose)
  foreign boneCount
  foreign boneCount = (boneCount)
  // Number of animation key frames
  foreign keyframeCount
  foreign keyframeCount = (keyframeCount)
  // Animation sequence keyframe poses [keyframe][pose]
  foreign keyframePoses
  foreign keyframePoses = (keyframePoses)
  construct new(name, boneCount, keyframeCount, keyframePoses)
}

foreign class Ray {
  // Ray, ray for raycasting
  // Ray position (origin)
  foreign position
  foreign position = (position)
  // Ray direction (normalized)
  foreign direction
  foreign direction = (direction)
  construct new(position, direction)
}

foreign class RayCollision {
  // RayCollision, ray hit information
  // Did the ray hit something?
  foreign hit
  foreign hit = (hit)
  // Distance to the nearest hit
  foreign distance
  foreign distance = (distance)
  // Point of the nearest hit
  foreign point
  foreign point = (point)
  // Surface normal of hit
  foreign normal
  foreign normal = (normal)
  construct new(hit, distance, point, normal)
}

foreign class BoundingBox {
  // BoundingBox
  // Minimum vertex box-corner
  foreign min
  foreign min = (min)
  // Maximum vertex box-corner
  foreign max
  foreign max = (max)
  construct new(min, max)
}

foreign class Wave {
  // Wave, audio wave data
  // Total number of frames (considering channels)
  foreign frameCount
  foreign frameCount = (frameCount)
  // Frequency (samples per second)
  foreign sampleRate
  foreign sampleRate = (sampleRate)
  // Bit depth (bits per sample): 8, 16, 32 (24 not supported)
  foreign sampleSize
  foreign sampleSize = (sampleSize)
  // Number of channels (1-mono, 2-stereo, ...)
  foreign channels
  foreign channels = (channels)
  // Buffer data pointer
  foreign data
  foreign data = (data)
  construct new(frameCount, sampleRate, sampleSize, channels, data)
}

foreign class AudioStream {
  // AudioStream, custom audio stream
  // Pointer to internal data used by the audio system
  foreign buffer
  foreign buffer = (buffer)
  // Pointer to internal data processor, useful for audio effects
  foreign processor
  foreign processor = (processor)
  // Frequency (samples per second)
  foreign sampleRate
  foreign sampleRate = (sampleRate)
  // Bit depth (bits per sample): 8, 16, 32 (24 not supported)
  foreign sampleSize
  foreign sampleSize = (sampleSize)
  // Number of channels (1-mono, 2-stereo, ...)
  foreign channels
  foreign channels = (channels)
  construct new(buffer, processor, sampleRate, sampleSize, channels)
}

foreign class Sound {
  // Sound
  // Audio stream
  foreign stream
  foreign stream = (stream)
  // Total number of frames (considering channels)
  foreign frameCount
  foreign frameCount = (frameCount)
  construct new(stream, frameCount)
}

foreign class Music {
  // Music, audio stream, anything longer than ~10 seconds should be streamed
  // Audio stream
  foreign stream
  foreign stream = (stream)
  // Total number of frames (considering channels)
  foreign frameCount
  foreign frameCount = (frameCount)
  // Music looping enable
  foreign looping
  foreign looping = (looping)
  // Type of music context (audio filetype)
  foreign ctxType
  foreign ctxType = (ctxType)
  // Audio context data, depends on type
  foreign ctxData
  foreign ctxData = (ctxData)
  construct new(stream, frameCount, looping, ctxType, ctxData)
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
  // Lens distortion constant parameters
  foreign lensDistortionValues
  foreign lensDistortionValues = (lensDistortionValues)
  // Chromatic aberration correction parameters
  foreign chromaAbCorrection
  foreign chromaAbCorrection = (chromaAbCorrection)
  construct new(hResolution, vResolution, hScreenSize, vScreenSize, eyeToScreenDistance, lensSeparationDistance, interpupillaryDistance, lensDistortionValues, chromaAbCorrection)
}

foreign class VrStereoConfig {
  // VrStereoConfig, VR stereo rendering configuration for simulator
  // VR projection matrices (per eye)
  foreign projection
  foreign projection = (projection)
  // VR view offset matrices (per eye)
  foreign viewOffset
  foreign viewOffset = (viewOffset)
  // VR left lens center
  foreign leftLensCenter
  foreign leftLensCenter = (leftLensCenter)
  // VR right lens center
  foreign rightLensCenter
  foreign rightLensCenter = (rightLensCenter)
  // VR left screen center
  foreign leftScreenCenter
  foreign leftScreenCenter = (leftScreenCenter)
  // VR right screen center
  foreign rightScreenCenter
  foreign rightScreenCenter = (rightScreenCenter)
  // VR distortion scale
  foreign scale
  foreign scale = (scale)
  // VR distortion scale in
  foreign scaleIn
  foreign scaleIn = (scaleIn)
  construct new(projection, viewOffset, leftLensCenter, rightLensCenter, leftScreenCenter, rightScreenCenter, scale, scaleIn)
}

foreign class FilePathList {
  // File path list
  // Filepaths entries count
  foreign count
  foreign count = (count)
  // Filepaths entries
  foreign paths
  foreign paths = (paths)
  construct new(count, paths)
}

foreign class AutomationEvent {
  // Automation event
  // Event frame
  foreign frame
  foreign frame = (frame)
  // Event type (AutomationEventType)
  foreign type
  foreign type = (type)
  // Event parameters (if required)
  foreign params
  foreign params = (params)
  construct new(frame, type, params)
}

foreign class AutomationEventList {
  // Automation event list
  // Events max entries (MAX_AUTOMATION_EVENTS)
  foreign capacity
  foreign capacity = (capacity)
  // Events entries count
  foreign count
  foreign count = (count)
  // Events entries
  foreign events
  foreign events = (events)
  construct new(capacity, count, events)
}

