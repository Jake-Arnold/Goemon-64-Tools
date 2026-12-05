typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
#define NULL ((void*)0)
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 func_800040A8_4CA8(f32, f32);
f32 func_80003E10_4A10(u16);
f32 func_80003EA0_4AA0(u16);
s32 func_8000E28C_EE8C(f32 a, f32 b, f32 c, f32 d);

f32 _nsqrtf(f32);
typedef struct {
    u8 prefix[0x08];
    f32 x;
    f32 y;
    f32 z;
} Position;
typedef struct {
    u8 prefix[0x18];
    Position *position;
    u8 gap[0x70 - 0x18 - sizeof(Position *)];
    f32 direction_x;
    f32 direction_y;
    f32 direction_z;
} Object;
s32 func_8000E15C_ED5C(f32 scale, f32 x, f32 y, f32 z, Object *object) {
    f32 dx = x - object->position->x;
    f32 dy = y - object->position->y;
    f32 dz = z - object->position->z;
    f32 dx_squared;
    f32 dy_squared;
    f32 dz_squared;
    f32 scale_squared;
    f32 length_squared;

    dx_squared = dx * dx;
    dy_squared = dy * dy;
    dz_squared = dz * dz;
    scale_squared = scale * scale;
    length_squared = (dx_squared + dy_squared) + dz_squared;
    object->direction_x = _nsqrtf((dx_squared * scale_squared) / length_squared);
    if (dx < 0.0f) object->direction_x = -object->direction_x;

    object->direction_y = _nsqrtf((dy_squared * scale_squared) / length_squared);
    if (dy < 0.0f) object->direction_y = -object->direction_y;

    object->direction_z = _nsqrtf((dz_squared * scale_squared) / length_squared);
    if (dz < 0.0f) object->direction_z = -object->direction_z;
    return 2;
}