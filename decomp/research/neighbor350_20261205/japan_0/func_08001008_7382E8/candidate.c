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

extern u8 func_802206F8_5DBC88[];
#define call_func_802206F8_5DBC88 ((s32 (*)(void *, s32, s32, s32, f32))func_802206F8_5DBC88)
extern u8 func_8022B618_5E6BA8[];
#define call_func_8022B618_5E6BA8 ((s32 (*)())func_8022B618_5E6BA8)

void func_08001008_7382E8(void *arg0, void *arg1) {


    void *var_v1;

    var_v1 = M2C_FIELD(arg0, void **, 0xD0);
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(var_v1, s32 *, 8) + M2C_FIELD(arg1, u16 *, 0x16)) & 0x3FF);
    if (M2C_FIELD(var_v1, s32 *, 0xC) != 0) {

        if (call_func_8022B618_5E6BA8() != 0) {
            M2C_FIELD(var_v1, s32 *, 0xC) = 0;
        }
    }
    if (M2C_FIELD(var_v1, s32 *, 0x10) != 0) {

        if (call_func_802206F8_5DBC88(arg0, M2C_FIELD(var_v1, s32 *, 0x14), M2C_FIELD(var_v1, s32 *, 0x18), M2C_FIELD(var_v1, s32 *, 0x1C), M2C_FIELD(var_v1, f32 *, 0x20)) == 0) {
            M2C_FIELD(var_v1, s32 *, 0x10) = 0;
        }
    }
    if (M2C_FIELD(var_v1, s32 *, 0x2C) != 0) {
        M2C_FIELD(var_v1, f32 *, 0x28) = (f32) (M2C_FIELD(var_v1, f32 *, 0x24) + M2C_FIELD(var_v1, f32 *, 0x28));

        if (M2C_FIELD(var_v1, f32 *, 0x28) >= 1024.0f) {
            M2C_FIELD(var_v1, f32 *, 0x28) = (f32) (M2C_FIELD(var_v1, f32 *, 0x28) - 1024.0f);
        } else if (M2C_FIELD(var_v1, f32 *, 0x28) < 0.0f) {
            M2C_FIELD(var_v1, f32 *, 0x28) = (f32) (M2C_FIELD(var_v1, f32 *, 0x28) + 1024.0f);
        }
        M2C_FIELD(var_v1, s32 *, 0x2C) = (s32) (M2C_FIELD(var_v1, s32 *, 0x2C) - 1);
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (u32) M2C_FIELD(var_v1, f32 *, 0x28);
    }
}
