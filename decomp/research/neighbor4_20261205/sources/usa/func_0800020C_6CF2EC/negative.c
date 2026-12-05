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
extern char func_8003521C_35E1C;
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern char func_8021ADD0_5D62A0;
#define call_func_8021ADD0_5D62A0 ((s16 (*)(f32, f32))&func_8021ADD0_5D62A0)
extern char func_8021B09C_5D656C;
#define call_func_8021B09C_5D656C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021B09C_5D656C)
extern char func_8021B73C_5D6C0C;
#define call_func_8021B73C_5D6C0C ((s32 (*)(void *, M2C_UNK))&func_8021B73C_5D6C0C)
extern char func_8021D5AC_5D8A7C;
#define call_func_8021D5AC_5D8A7C ((M2C_UNK (*)(void *, M2C_UNK, f32, f32, f32, f32))&func_8021D5AC_5D8A7C)
extern char func_8021E71C_5D9BEC;
#define call_func_8021E71C_5D9BEC ((M2C_UNK (*)(void *, M2C_UNK))&func_8021E71C_5D9BEC)
extern char func_8021E924_5D9DF4;
#define call_func_8021E924_5D9DF4 ((M2C_UNK (*)(void *, M2C_UNK))&func_8021E924_5D9DF4)
extern f32 D_08004984_6D3A64;
extern M2C_UNK func_08000310_6CF3F0;

void func_0800020C_6CF2EC(void *arg0, void *arg1) {
    call_func_8021D5AC_5D8A7C(arg0, 0x3DCCCCCD, D_08004984_6D3A64, D_08004984_6D3A64, D_08004984_6D3A64, 64.0f);
    call_func_8021B09C_5D656C(arg0, 1, 0);
    if (M2C_FIELD(arg0, u16 *, 0xd8) != 0) {
        call_func_8021E71C_5D9BEC(arg0, 0x3F4CCCCD);
    } else {
        call_func_8021E924_5D9DF4(arg0, 0x3F4CCCCD);
    }
    M2C_FIELD(arg1, s16 *, 0x16) = call_func_8021ADD0_5D62A0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    if (call_func_8021B73C_5D6C0C(arg0, 0x41200000) != 0) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
        call_func_8003521C_35E1C(&func_08000310_6CF3F0);
    }
}
