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
s32 func_08000860_7207B0();                         /* extern */
extern char func_80034E8C_35A8C;
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_80220874_5DBE04;
#define call_func_80220874_5DBE04 ((s32 (*)(void *, f32, f32, M2C_UNK))&func_80220874_5DBE04)
extern char func_80229AC0_5E5050;
#define call_func_80229AC0_5E5050 ((M2C_UNK (*)(void *, M2C_UNK))&func_80229AC0_5E5050)
extern M2C_UNK func_08000AB0_720A00;

void func_08000EE0_720E30(void *arg0, M2C_UNK arg1) {
    if (func_08000860_7207B0() != 0) {
        if (M2C_FIELD(arg0, u16 *, 0x94) & 1) {
            M2C_FIELD(arg0, f32 *, 0x7C) = 2.0f;
        }
        call_func_80229AC0_5E5050(arg0, 2);
        if (call_func_80220874_5DBE04(arg0, (f32) M2C_FIELD(arg0, s16 *, 0xD8), (f32) M2C_FIELD(arg0, s16 *, 0xDA), 0x40400000) == 0) {
            call_func_80034E8C_35A8C(&func_08000AB0_720A00);
        }
    }
}
