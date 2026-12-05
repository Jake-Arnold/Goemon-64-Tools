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

void *func_80035558_36158(void *, void *, void *, M2C_UNK, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
M2C_UNK func_801E7020_611AA0(void *);               /* extern */
extern M2C_UNK D_80210250_63ACD0;
extern M2C_UNK D_8021073C_63B1BC;
extern u8 func_08000000_6B10D0[];
extern M2C_UNK func_801E8070_612AF0;

void *func_801E7388_611E08(void *parent, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {

    void *temp_v0;


    temp_v0 = func_80035558_36158(parent, &func_801E8070_612AF0, (void *)((u32)(func_08000000_6B10D0 + 0x40) + 0x40000000), 0, arg2, arg3, arg4, 0x8000, 0x8000, 0x8000, arg1, arg1, arg1, 0x4A8, 0);

    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, f32 *, 0x70) = arg5;
        M2C_FIELD(temp_v0, f32 *, 0x74) = arg6;
        M2C_FIELD(temp_v0, f32 *, 0x78) = arg7;
        M2C_FIELD(temp_v0, s32 *, 0x90) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x94) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x98) = 0;
        M2C_FIELD(temp_v0, M2C_UNK **, 0x9C) = &D_8021073C_63B1BC;
        M2C_FIELD(temp_v0, s32 *, 0xA0) = 6;
        M2C_FIELD(temp_v0, s32 *, 0xA4) = 1;
        M2C_FIELD(temp_v0, M2C_UNK **, 0xA8) = &D_80210250_63ACD0;

        func_801E7020_611AA0(temp_v0);

    }
    return temp_v0;
}
