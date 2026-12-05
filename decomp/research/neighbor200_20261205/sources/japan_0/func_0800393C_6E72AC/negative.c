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

extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021E548_5D9AD8[];
#define call_func_8021E548_5D9AD8 ((M2C_UNK (*)(void *, M2C_UNK))func_8021E548_5D9AD8)
extern u8 func_8021FB40_5DB0D0[];
#define call_func_8021FB40_5DB0D0 ((s16 (*)(f32, f32))func_8021FB40_5DB0D0)
extern u8 func_80220F04_5DC494[];
#define call_func_80220F04_5DC494 ((M2C_UNK (*)(void *, f32))func_80220F04_5DC494)
extern M2C_UNK func_080039D0_6E7340;

void func_0800393C_6E72AC(void *arg0, void *arg1) {
    u32 temp_v1;

    call_func_80220F04_5DC494(arg0, 0.5f);
    M2C_FIELD(arg1, s16 *, 0x16) = call_func_8021FB40_5DB0D0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v1 - 1);
    if (temp_v1 == 0) {
        call_func_8021E548_5D9AD8(arg0, 2);
        M2C_FIELD(arg0, u16 *, 0x8A) = 0xbU;
        call_func_80034E8C_35A8C(&func_080039D0_6E7340);
    }
}
