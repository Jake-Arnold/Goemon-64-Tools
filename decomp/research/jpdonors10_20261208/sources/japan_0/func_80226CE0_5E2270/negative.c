#define NULL ((void*)0)
typedef unsigned char u8;typedef signed char s8;typedef unsigned short u16;typedef signed short s16;typedef unsigned int u32;typedef signed int s32;typedef unsigned long long u64;typedef signed long long s64;typedef float f32;typedef double f64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8 *)(expr)+(offset)))
typedef int M2C_UNK;
extern struct { u8 pad0[0x38000]; u8 area[0x2E22]; s8 mode; u8 pad1[0xCF8A2-0x3AE23]; s8 endmode; } g_system;
extern void *D_80201514_5BD4E4;

void func_80226CE0_5E2270(void) {
    g_system.mode = 1;
    *M2C_FIELD(D_80201514_5BD4E4, s16 **, 0x5C) = 0;
    M2C_FIELD(((u8 *)&g_system + 0x38000), s16 *, 0x30F4) = 0;
    M2C_FIELD(((u8 *)&g_system + 0x38000), s16 *, 0x30F2) = 0;
    M2C_FIELD(((u8 *)&g_system + 0x38000), s16 *, 0x30F6) = 0;
    M2C_FIELD(((u8 *)&g_system + 0x38000), s16 *, 0x30F8) = 0;
    g_system.endmode = 2;
}
