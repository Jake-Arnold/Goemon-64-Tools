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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((u8 *)0)

s16 func_80003FD8_4BD8(f32, f32);
M2C_UNK func_8001D428_1E028(f32 *, f32 *, u8 *);
extern u8 g_system[];
f32 sqrtf(f32);
#pragma intrinsic(sqrtf)

f32 func_801D4EC4_590E94(u8 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    void **base;
    u8 pad0[0x18];
    f32 in[3],out[3];
    
    f32 temp_f2;
    s16 temp_v0_2;
    u8 *temp_v0;

    base = M2C_FIELD(arg0, void ***, 0x1C);
    temp_v0 = *base;
    in[0] = arg1 - M2C_FIELD(temp_v0, f32 *, 8);
    in[1] = arg2 - M2C_FIELD(temp_v0, f32 *, 0xC);
    in[2] = arg3 - M2C_FIELD(temp_v0, f32 *, 0x10);
    func_8001D428_1E028(in, out, arg0 + 0x84);
    temp_v0_2 = func_80003FD8_4BD8(out[0], out[2]);
    out[1] = 0.0f;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), s16 *, 0) = 1;
    temp_f2 = sqrtf((out[0] * out[0]) + (out[2] * out[2]));
    if (temp_f2 != 0.0f) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), s16 *, 2) = temp_v0_2;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), f32 *, 4) = arg4;
    } else {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), s16 *, 2) = 0x400;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), f32 *, 4) = 0.0f;
    }
    *(f32 *)(g_system + 0x3B0FC + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)) = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x5C), f32 *, 4);
    return temp_f2;
}
