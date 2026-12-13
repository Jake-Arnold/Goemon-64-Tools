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
typedef int M2C_UNK;
typedef int M2C_UNK32;
typedef short M2C_UNK16;
typedef signed char M2C_UNK8;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)

struct GraphicsCall;
extern void *func_8001B4A8_1C0A8(void *, struct GraphicsCall *, u32);
M2C_UNK func_80034E8C_35A8C();
extern const f64 D_080035F8_71E9B8;
extern M2C_UNK D_080034B8_71E878;
extern M2C_UNK func_080009C0_71BD80;

void func_0800087C_71BC3C(void *arg0, void *arg1) {
    void *temp_t0;
    void *temp_v0_2;
    f64 delta;
    void *temp_v0_3;
    f32 vec[34];

    temp_t0 = M2C_FIELD(arg0, void **, 0xD0);
    if ((f64)(u32)M2C_FIELD(arg0, u16 *, 0x8A)++ >= 3.0) {
        temp_v0_2 = M2C_FIELD(temp_t0, void **, 4);
        M2C_FIELD(temp_v0_2, s32 *, 0x60) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0x60) | 0x20);
        ((void *(*)(void *, struct GraphicsCall *, u32))func_8001B4A8_1C0A8)(vec, arg1, (u32)&D_080034B8_71E878);
        delta = D_080035F8_71E9B8;
        temp_v0_3 = M2C_FIELD(M2C_FIELD(temp_t0, void **, 4), void **, 0x18);
        M2C_FIELD(temp_v0_3, u16 *, 0x16) = (u16) M2C_FIELD(arg1, u16 *, 0x16);
        M2C_FIELD(temp_v0_3, f32 *, 8) = vec[2];
        M2C_FIELD(temp_v0_3, f32 *, 0xC) = vec[3];
        M2C_FIELD(temp_v0_3, f32 *, 0x10) = vec[4];
        M2C_FIELD(temp_v0_3, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(temp_v0_3, f32 *, 0x1C) + delta);
        M2C_FIELD(temp_v0_3, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(temp_v0_3, f32 *, 0x20) + delta);
        M2C_FIELD(temp_v0_3, f32 *, 0x24) = (f32) ((f64) M2C_FIELD(temp_v0_3, f32 *, 0x24) + delta);
    }
    if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x2CU;
        ((M2C_UNK (*)())func_80034E8C_35A8C)(&func_080009C0_71BD80, arg1);
    }
}
