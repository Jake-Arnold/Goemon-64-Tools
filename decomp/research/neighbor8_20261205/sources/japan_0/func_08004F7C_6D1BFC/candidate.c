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

extern char func_8021BF18_5D74A8;
extern char func_8021EB78_5DA108;
extern char func_80034B44_35744;
extern char func_8021E024_5D95B4;
extern char func_80029A88_2A688;
extern char func_8021EFDC_5DA56C;
extern f64 D_08006E58_6D3AD8;
extern s32 func_80216ED8_5D2468;

void func_08004F7C_6D1BFC(void *arg0, void *arg1) {
struct local_arg1 { u8 pad_0[8]; f32 f_8; f32 f_c; f32 f_10; u16 f_14; u16 f_16; u16 f_18; };

    s32 temp_v0;
    u16 temp_a3;

    ((struct local_arg1*)arg1)->f_14 = (u16) ((M2C_FIELD(arg0, u16 *, 0xD4) + ((struct local_arg1*)arg1)->f_14) & 0x3FF);
    ((struct local_arg1*)arg1)->f_16 = (u16) ((M2C_FIELD(arg0, u16 *, 0xD6) + ((struct local_arg1*)arg1)->f_16) & 0x3FF);
    ((struct local_arg1*)arg1)->f_18 = (u16) ((M2C_FIELD(arg0, u16 *, 0xD8) + ((struct local_arg1*)arg1)->f_18) & 0x3FF);
    temp_a3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), u16 *, 0xDA);
    ((s32 (*)(void *, s32, s32, s32, s32)) &func_8021EFDC_5DA56C)(arg0, 0xFF, 0xFF, (s32) temp_a3, temp_a3 + 0x80);
    if (((s32 (*)(f32,f32,f32)) &func_80029A88_2A688)(((struct local_arg1*)arg1)->f_8, ((struct local_arg1*)arg1)->f_c, ((struct local_arg1*)arg1)->f_10) != 0) {
        temp_v0 = ((s32 (*)(void *, M2C_UNK *, M2C_UNK)) &func_8021BF18_5D74A8)(arg0, &func_80216ED8_5D2468, 8);
        if (temp_v0 != 0) {
            ((M2C_UNK (*)(s32, f32)) &func_8021EB78_5DA108)(temp_v0, (f32) (((f64) (f32) ((s32 (*)(M2C_UNK)) &func_8021E024_5D95B4)(0xA) / 10.0) + D_08006E58_6D3AD8));
        }
        ((M2C_UNK (*)(void)) &func_80034B44_35744)();
    }
}
