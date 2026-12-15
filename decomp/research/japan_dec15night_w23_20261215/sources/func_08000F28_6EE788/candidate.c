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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

extern f32 func_80003D40_4940(u16);
void func_08000F28_6EE788(void *a, void *b) {
    FIELD(b,u16 *,0x16) = (u16)((u16)(FIELD(a,u16 *,0xDC)+((u16)((u16)(FIELD(a,u16 *,0xD2)*205)/2))) + ((u16)((u16)(FIELD(a,u16 *,0xD2)*205)/2)) * ((f32 (*)(u16))func_80003D40_4940)(FIELD(a,u16 *,0xE0))) & 1023;
    FIELD(b,f32 *,0xC) = (FIELD(a,s16 *,0xDE)+(FIELD(a,u16 *,0xD2)*50/2)) + (FIELD(a,u16 *,0xD2)*50/2) * ((f32 (*)(u16))func_80003D40_4940)(FIELD(a,u16 *,0xE0));
    FIELD(a,u16 *,0xE0) = (FIELD(a,u16 *,0xE0)-FIELD(a,u16 *,0xD2)+6)&1023;
}
