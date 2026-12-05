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



extern u8 D_8020929F_5C526F[];

u16 func_801DEF90_59AF60();                         /* extern */
M2C_UNK func_801E013C_59C10C(void *, int, float, u8); /* extern */
M2C_UNK func_801E019C_59C16C(void *, u8);           /* extern */
M2C_UNK func_801E6B2C_5A2AFC(void *);               /* extern */
M2C_UNK func_801E8538_5A4508(void *);               /* extern */
s32 func_801ED490_5A9460(void *);                   /* extern */
extern f32 D_80210408_5CC3D8;

void func_801ECDEC_5A8DBC(void *arg0) {
    
    u16 temp_v1;

    temp_v1 = func_801DEF90_59AF60();
    M2C_FIELD(arg0, f32 *, 0xE4) = (f32) D_80210408_5CC3D8;
    M2C_FIELD(arg0, f32 *, 0xE8) = 0.0f;
    if (M2C_FIELD(arg0, u16 *, 0x98) == 0) {
        func_801E8538_5A4508(arg0);
        func_801E013C_59C10C(arg0, 0x1A, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
        return;
    }
    
    if (func_801ED490_5A9460(arg0) == 0) {
        if (temp_v1 != 0) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0x30) = 0;
            func_801E019C_59C16C(arg0, D_8020929F_5C526F[temp_v1 & 0xFF]);
            return;
        }
        func_801E6B2C_5A2AFC(arg0);
    }
}
