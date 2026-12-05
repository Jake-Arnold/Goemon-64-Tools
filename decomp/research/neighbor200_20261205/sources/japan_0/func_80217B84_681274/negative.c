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

M2C_UNK func_8000D9B0_E5B0(s32, s32, s32, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
s32 func_800115C4_121C4(s32, M2C_UNK);              /* extern */
s32 func_80034A78_35678(s32, M2C_UNK *, M2C_UNK);        /* extern */
extern M2C_UNK D_80073378;
extern f32 D_8022F688_698D78;
extern u8 func_08000AC4_6B49C4[];
extern M2C_UNK func_802174DC_680BCC;

s32 func_80217B84_681274(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {


    s32 temp_v0;
    void *temp_v1;

     f32 scale;
    temp_v0 = func_80034A78_35678(arg0, &func_802174DC_680BCC, 0);
    if (temp_v0 != 0) {
        return 0;
    }
    scale = D_8022F688_698D78;

    temp_v1 = temp_v0 + 0x5C;
    func_8000D9B0_E5B0(temp_v0, (s32)(func_08000AC4_6B49C4 + 0x48) + 0x60000000, (s32) &D_80073378 | 0x40000000, arg1, arg2, arg3, 0, 0, 0, scale, scale, scale, 0x4d9, 0);

    M2C_FIELD(temp_v1, f32 *, 0xC) = arg1;
    M2C_FIELD(temp_v1, f32 *, 0x18) = arg2;
    M2C_FIELD(temp_v1, f32 *, 0x24) = arg3;

    M2C_FIELD(temp_v1, s32 *, 0x38) = func_800115C4_121C4(temp_v0, 9);
    return temp_v0;
}
