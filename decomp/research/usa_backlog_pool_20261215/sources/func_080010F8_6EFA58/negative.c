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
#define NULL ((void *)0)

extern u8 func_8021B09C_5D656C[];
#define call_func_8021B09C_5D656C ((void (*)(void *, s32, s32))func_8021B09C_5D656C)

void func_080010F8_6EFA58(void *arg0, void *arg1) {
    s32 temp_v1;

    switch (FIELD(arg0, u16 *, 0x8A) % 1) { case 0: FIELD(arg1, f32 *, 0xC) += 4.0f; break; case 1: FIELD(arg1, f32 *, 0xC) -= 3.0f; break; }
    temp_v1 = FIELD(arg0, u16 *, 0x8A);
    FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v1 - 1);
    if (temp_v1 == 0) {
        FIELD(arg0, s32 *, 0x68) = (s32) (FIELD(arg0, s32 *, 0x68) & ~1);
        FIELD(arg0, f32 *, 0x80) = 0.0f;
        FIELD(arg0, f32 *, 0x7C) = 0.0f;
        FIELD(arg0, f32 *, 0x78) = 0.0f;
        call_func_8021B09C_5D656C(arg0, 0, 1);
    }
}
