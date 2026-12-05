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



s32 func_080016A8_6D51A8();                         /* extern */
extern char func_8021BF18_5D74A8;
#define call_func_8021BF18_5D74A8 ((s32 (*)(void *, M2C_UNK *, M2C_UNK))&func_8021BF18_5D74A8)
extern char func_8021E024_5D95B4;
#define call_func_8021E024_5D95B4 ((s32 (*)(M2C_UNK))&func_8021E024_5D95B4)
extern char func_8021EB78_5DA108;
#define call_func_8021EB78_5DA108 ((M2C_UNK (*)(s32, f32))&func_8021EB78_5DA108)
extern char func_8021FE0C_5DB39C;
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021FE0C_5DB39C)
extern char func_80220874_5DBE04;
#define call_func_80220874_5DBE04 ((s32 (*)(void *, f32, f32, M2C_UNK))&func_80220874_5DBE04)
extern M2C_UNK func_80216ED8_5D2468;

void func_08001D7C_6D587C(void *arg0, M2C_UNK arg1) {
    s32 sp1C[2];
    s32 temp_v0_2;
    u16 temp_v0;

    if (func_080016A8_6D51A8() == 0) {
        goto block_8;
    }
    if (call_func_80220874_5DBE04(arg0, (f32) M2C_FIELD(arg0, s16 *, 0xA0), (f32) M2C_FIELD(arg0, s16 *, 0xA2), 0x40000000) != 0) {
        goto block_8;
    }
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x94);
    if (temp_v0 & 0x20) {
        goto block_5;
    }
    if (temp_v0 & 0x40) {
        goto block_5;
    }
    if (!(temp_v0 & 0x80)) {
        goto block_7;
    }
block_5:
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
    temp_v0_2 = call_func_8021BF18_5D74A8(arg0, &func_80216ED8_5D2468, 8);
    if (temp_v0_2 == 0) {
        goto block_8;
    }
    sp1C[1] = temp_v0_2;
    call_func_8021EB78_5DA108(sp1C[1], (f32) (((f64) (f32) call_func_8021E024_5D95B4(5) / 10.0) + 2.0));
    return;
block_7:
    call_func_8021FE0C_5DB39C(arg0, 0, 1);
block_8:
    return;
}
