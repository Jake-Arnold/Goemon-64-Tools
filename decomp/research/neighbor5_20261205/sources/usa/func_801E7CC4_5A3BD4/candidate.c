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



extern u8 D_802043AF_5C02BF[];

u16 func_801D9AB0_5959C0();                         /* extern */
M2C_UNK func_801DAC7C_596B8C(void *, int, float, u8); /* extern */
M2C_UNK func_801DACDC_596BEC(void *, u8);           /* extern */
M2C_UNK func_801E1928_59D838(void *);               /* extern */
M2C_UNK func_801E3324_59F234(void *);               /* extern */
s32 func_801E8390_5A42A0(void *);                   /* extern */
extern f32 D_8020B5E0_5C74F0;

void func_801E7CC4_5A3BD4(void *arg0) {
    
    u16 temp_v1;

    temp_v1 = func_801D9AB0_5959C0();
    M2C_FIELD(arg0, f32 *, 0xE4) = (f32) D_8020B5E0_5C74F0;
    M2C_FIELD(arg0, f32 *, 0xE8) = 0.0f;
    if (M2C_FIELD(arg0, u16 *, 0x98) == 0) {
        func_801E3324_59F234(arg0);
        func_801DAC7C_596B8C(arg0, 0x1A, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
        return;
    }
    
    if (func_801E8390_5A42A0(arg0) == 0) {
        if (temp_v1 != 0) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0x30) = 0;
            func_801DACDC_596BEC(arg0, D_802043AF_5C02BF[temp_v1 & 0xFF]);
            return;
        }
        func_801E1928_59D838(arg0);
    }
}
