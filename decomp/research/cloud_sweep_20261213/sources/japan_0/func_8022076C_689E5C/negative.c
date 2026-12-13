typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

void func_8001D694_1E294(u16 *, f32 *, s32, s32, s32); /* extern */

void func_8022076C_689E5C(u8 *arg0, f32 arg1, f32 arg2, f32 arg3) {
    u8 pad[4];
    f32 pos[3];
    u16 ang[3];
    u8 *state;
    s32 temp_v0;

    state = arg0 + 0x5C;
    pos[0] = -(arg1 - M2C_FIELD(state, f32 *, 4));
    pos[1] = -(arg2 - M2C_FIELD(state, f32 *, 8));
    pos[2] = -(arg3 - M2C_FIELD(state, f32 *, 0xC));
    ang[0] = 0;
    ang[1] = 0;
    ang[2] = 0;
    func_8001D694_1E294(ang, pos, 0, 0, 0);
    M2C_FIELD(M2C_FIELD(state, u8 **, 0x38), u16 *, 0x12) = ang[0];
    M2C_FIELD(M2C_FIELD(state, u8 **, 0x38), u16 *, 0x16) = ang[1];
    M2C_FIELD(M2C_FIELD(state, u8 **, 0x38), u16 *, 0x18) = ang[2];
}
