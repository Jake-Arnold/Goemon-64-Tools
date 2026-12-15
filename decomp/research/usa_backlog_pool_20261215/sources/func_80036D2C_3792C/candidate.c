typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

extern u8 func_80034E08_35A08[];
#define call_func_80034E08_35A08 ((u8 *(*)(s32, s32 *, s32))func_80034E08_35A08)
extern u8 func_80036B7C_3777C[];
#define call_func_80036B7C_3777C ((void (*)(u8 *))func_80036B7C_3777C)
extern struct {u8 unused[0xB018]; u8 *ptr;} D_800BCCC0_BD8C0;
extern s32 func_80036E34_37A34;

u8 *func_80036D2C_3792C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {

    u8 *temp_v0;
    u8 * var_v1;

    temp_v0 = call_func_80034E08_35A08(arg0, &func_80036E34_37A34, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }

    call_func_80036B7C_3777C(temp_v0);
    FIELD(D_800BCCC0_BD8C0.ptr, u8 *, 0xD) = (s8) arg1;
    FIELD(D_800BCCC0_BD8C0.ptr, u8 *, 0xE) = (s8) arg2;
    FIELD(D_800BCCC0_BD8C0.ptr, u8 *, 0xF) = (s8) arg3;
    FIELD(D_800BCCC0_BD8C0.ptr, u8 *, 0x10) = 0xFF;
    FIELD(temp_v0, s32 *, 0x60) = arg4;
    FIELD(temp_v0, s32 *, 0x64) = arg5;
    FIELD(temp_v0, s32 *, 0x68) = arg6;
    var_v1 = temp_v0 + 0x5C;
    if (arg4 != 0) {

        FIELD(var_v1, f32 *, 0x1C) = (f32) (256.0f / (f32) arg4);
    } else {

        FIELD(var_v1, f32 *, 0x1C) = 256.0f;
    }
    FIELD(var_v1, s32 *, 0x14) = 1;
    return temp_v0;
}
