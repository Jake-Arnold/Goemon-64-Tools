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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define NULL ((void *)0)
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
f32 func_80003E10_4A10(u16);
f32 func_80003EA0_4AA0(u16);
s32 func_800141C4_14DC4(M2C_UNK);
void *func_802171A8_5D2678(s32, void (*)(void), M2C_UNK);
s32 func_802192B4_5D4784(M2C_UNK);
void func_80219E08_5D52D8(void *, f32);
extern void func_08003638_6B2A48(void);

#define call_func_80003D40_4940 ((f32 (*)(u16))&func_80003E10_4A10)
#define call_func_80003DD0_49D0 ((f32 (*)(u16))&func_80003EA0_4AA0)
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))&func_800141C4_14DC4)
#define call_func_8021BF18_5D74A8 ((void * (*)(s32, void (*)(void), M2C_UNK))&func_802171A8_5D2678)
#define call_func_8021E024_5D95B4 ((s32 (*)(M2C_UNK))&func_802192B4_5D4784)
#define call_func_8021EB78_5DA108 ((void (*)(void *, f32))&func_80219E08_5D52D8)

void func_08003108_6B2518(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {

    s32 var_s3;
    u8 *temp_s2;
    u8 *temp_v0;

    for (var_s3 = 0; var_s3 < 8; ++var_s3) {
        temp_v0 = call_func_8021BF18_5D74A8(arg0, &func_08003638_6B2A48, 8);
        if (temp_v0 == NULL) return;
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x1B;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = call_func_80013D54_14954(0x1B);
        temp_s2 = M2C_FIELD(temp_v0, void **, 0x18);
        call_func_8021EB78_5DA108(temp_v0, (f32) (((f64) (f32) call_func_8021E024_5D95B4(0xB) / 10.0) + 0.5));
        M2C_FIELD(temp_s2, f32 *, 8) = (f32) (((f64) call_func_80003DD0_49D0((u16)(var_s3 * 128)) * 10.0) + (f64) arg1);
        M2C_FIELD(temp_s2, f32 *, 0xC) = arg2;
        M2C_FIELD(temp_s2, f32 *, 0x10) = (f32) (((f64) call_func_80003D40_4940((u16)(var_s3 * 128)) * 10.0) + (f64) arg3);
        M2C_FIELD(temp_v0, f32 *, 0x78) = (f32) ((f64) call_func_80003DD0_49D0((u16)(var_s3 * 128)) * 3.0);

        M2C_FIELD(temp_v0, f32 *, 0x80) = (f32) ((f64) call_func_80003D40_4940((u16)(var_s3 * 128)) * 3.0);

    }
}
