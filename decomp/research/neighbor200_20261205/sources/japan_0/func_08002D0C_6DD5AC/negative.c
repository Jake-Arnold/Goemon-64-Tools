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

M2C_UNK func_08002804_6DD0A4(void *); /* extern */
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *,s32,f32,s32))func_8021B3BC_5D694C)
extern u8 func_8021FE0C_5DB39C[];
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021FE0C_5DB39C)
extern M2C_UNK func_08002DBC_6DD65C;

void func_08002D0C_6DD5AC(void *arg0, void *arg1) {
    u16 temp_v0;

    M2C_FIELD(arg0, s8 *, 0xDC) = 0x4;
    func_08002804_6DD0A4(arg0);
    if (M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x40U;
        M2C_FIELD(arg0, s8 *, 0xDC) = 1;
        M2C_FIELD(arg0, s16 *, 0xDE) = 0;
        call_func_8021B3BC_5D694C(arg0, 0, 0.666666687f, 1);
        call_func_80034E8C_35A8C(&func_08002DBC_6DD65C);
    }
    if (M2C_FIELD(arg0, u16 *, 0xD2) != 0) {
        call_func_8021FE0C_5DB39C(arg0, 0, 0);
    }
}
