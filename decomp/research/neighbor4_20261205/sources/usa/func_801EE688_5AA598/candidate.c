/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))
M2C_UNK func_80034680_35280(void *, s32, s32, s32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32); /* extern */
extern s32 D_8015C5C8_15D1C8;
extern M2C_UNK D_C2D90;

void func_801EE688_5AA598(void *arg0, void *arg1, M2C_UNK arg2) {
    u16 temp_v0;
    u32 var_v1;

    temp_v0 = M2C_FIELD(arg1, u16 *, 0x2A);
    if (temp_v0 != 0) {
        var_v1 = temp_v0;
    } else {
        var_v1 = *(u16 *)((u8 *)&D_C2D90 + D_8015C5C8_15D1C8);
    }
    func_80034680_35280(arg0, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), M2C_FIELD(arg1, f32 *, 0x14), M2C_FIELD(arg1, f32 *, 0x18), M2C_FIELD(arg1, f32 *, 0x1C), (s32) M2C_FIELD(arg1, u16 *, 0x20), (s32) M2C_FIELD(arg1, u16 *, 0x22), (s32) M2C_FIELD(arg1, u16 *, 0x24), (s32) M2C_FIELD(arg1, u16 *, 0x26), (s32) M2C_FIELD(arg1, u16 *, 0x28), (s32) var_v1);
    M2C_FIELD(arg0, u8 *, 5) = (u8) M2C_FIELD(arg1, u8 *, 0x2C);
}
