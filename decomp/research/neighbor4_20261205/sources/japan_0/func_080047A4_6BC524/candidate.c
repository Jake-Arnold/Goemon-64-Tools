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

typedef int M2C_UNK; typedef short M2C_UNK16; typedef char M2C_UNK8; typedef int M2C_UNK32; typedef long long M2C_UNK64;

#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))
#ifndef NULL
#define NULL ((void*)0)
#endif

extern char func_8021EFDC_5DA56C;
extern char func_8021B3BC_5D694C;
extern char func_80034E8C_35A8C;
extern char func_802206F8_5DBC88;
extern s32 func_0800487C_6BC5FC;

void func_080047A4_6BC524(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 0xD1) = 0x5AU;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, s32, s32, s32, s32)) &func_8021EFDC_5DA56C)(arg0, (s32) M2C_FIELD(arg0, u8 *, 0xD1), 0xC8, 0xC8, 0xC8) | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 0xCB;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x420;
    ((void (*)(void *, s32, f32, s32)) &func_8021B3BC_5D694C)(arg0, 4, 1.0f, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    ((s32 (*)(void *, f32, f32, f32, f32)) &func_802206F8_5DBC88)(arg0, 0.0f, -250.0f, 0.0f, 0.75f);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
    ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_0800487C_6BC5FC);
}
