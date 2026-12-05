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

extern char func_802171A8_5D2678;
extern char func_80219E08_5D52D8;
extern char func_80034ED4_35AD4;
extern char func_802192B4_5D4784;
extern char func_80029E08_2AA08;
extern char func_8021A26C_5D573C;
extern f64 D_08006EA8_6CF0B8;
extern s32 func_80212088_5CD558;

void func_08004FC8_6CD1D8(void *arg0, void *arg1) {
struct local_arg1 { u8 pad_0[8]; f32 f_8; f32 f_c; f32 f_10; u16 f_14; u16 f_16; u16 f_18; };

    s32 temp_v0;
    u16 temp_a3;

    ((struct local_arg1*)arg1)->f_14 = (u16) ((M2C_FIELD(arg0, u16 *, 0xd8) + ((struct local_arg1*)arg1)->f_14) & 0x3FF);
    ((struct local_arg1*)arg1)->f_16 = (u16) ((M2C_FIELD(arg0, u16 *, 0xD6) + ((struct local_arg1*)arg1)->f_16) & 0x3FF);
    ((struct local_arg1*)arg1)->f_18 = (u16) ((M2C_FIELD(arg0, u16 *, 0xD8) + ((struct local_arg1*)arg1)->f_18) & 0x3FF);
    temp_a3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), u16 *, 0xDA);
    ((s32 (*)(void *, s32, s32, s32, s32)) &func_8021A26C_5D573C)(arg0, 0xFF, 0xFF, (s32) temp_a3, temp_a3 + 0x80);
    if (((s32 (*)(f32,f32,f32)) &func_80029E08_2AA08)(((struct local_arg1*)arg1)->f_8, ((struct local_arg1*)arg1)->f_c, ((struct local_arg1*)arg1)->f_10) != 0) {
        temp_v0 = ((s32 (*)(void *, M2C_UNK *, M2C_UNK)) &func_802171A8_5D2678)(arg0, &func_80212088_5CD558, 8);
        if (temp_v0 != 0) {
            ((M2C_UNK (*)(s32, f32)) &func_80219E08_5D52D8)(temp_v0, (f32) (((f64) (f32) ((s32 (*)(M2C_UNK)) &func_802192B4_5D4784)(0xA) / 10.0) + D_08006EA8_6CF0B8));
        }
        ((M2C_UNK (*)(void)) &func_80034ED4_35AD4)();
    }
}
