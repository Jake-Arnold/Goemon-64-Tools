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


extern void func_8000F198_FD98(s32, void *, void *, s32);
extern void func_801E7094_611B14(void *, s32, s32, f32, f32, f32, f32, f32);
extern s32 func_80209C4C_6346CC(void *);
extern void func_80209D3C_6347BC(void *);
extern void func_80209D48_6347C8(void *);
extern u8 D_80210598_63B018[];
extern u8 D_802105F8_63B078[];
extern u8 D_80214600_63F080[];
extern u8 func_80214670_5CFC00[];

s32 func_80209B14_634594(void *arg0) {
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 0x18);
    if (M2C_FIELD(arg0, s32 *, 0xB0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xB0)--;
        if (M2C_FIELD(arg0, s32 *, 0xB0) & 2) {
            M2C_FIELD(temp_s1, void **, 0x30) = D_80210598_63B018;
        } else {
            M2C_FIELD(temp_s1, void **, 0x30) = D_802105F8_63B078;
        }
        if (M2C_FIELD(arg0, s32 *, 0xB0) >= 0x27) {
            func_80209D48_6347C8(arg0);
        } else {
            func_80209D3C_6347BC(arg0);
        }
    } else {
        func_80209D3C_6347BC(arg0);
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        M2C_FIELD(temp_s1, void **, 0x30) = D_80210598_63B018;
    }
    if (func_80209C4C_6346CC(arg0) == 0x5A) {
        M2C_FIELD(*(void **)func_80214670_5CFC00, s8 *, 4) = 2;
    }
    if (M2C_FIELD(arg0, s32 *, 0xAC) == 0) {
        func_801E7094_611B14(arg0, 0x40000000, M2C_FIELD(temp_s1, s32 *, 8), M2C_FIELD(temp_s1, f32 *, 0xC) + 20.0f, M2C_FIELD(temp_s1, f32 *, 0x10), 0.0f, 0.0f, 0.0f);
        func_8000F198_FD98(0x106, *(u8 **)D_80214600_63F080 + 0xA0, temp_s1, 0x44BB8000);
        return 1;
    }
    return 0;
}
