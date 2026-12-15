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
s32 func_8021FE0C_5DB39C(u8 *, s32, s32);

void func_08002490_6E0C20(u8 *arg0, u8 *arg1) {

    if (((FIELD(arg1, f32 *, 0x28)) >= 15.0f) && ((FIELD(arg1, f32 *, 0x28)) < 16.0f)) {
        if ((s32) FIELD(arg1, u16 *, 0x7E) >= 2) {
            FIELD(arg1, u16 *, 0x7E) *= 0.5;
        }
    }
    if (FIELD(arg1, f32 *, 0x28) >= 16.0f) {
        FIELD(arg1, u16 *, 0x7E) = (u16) (u32) FIELD(arg0, f32 *, 0xD4);
    }
    if (FIELD(arg1, f32 *, 0x28) >= 17.0f) {
        FIELD(arg0, f32 *, 0xD0) = (f32) (FIELD(arg1, f32 *, 0x28) - 15.0f);
        (*func_8021FE0C_5DB39C)(arg0, 0, 1);
    }
}
