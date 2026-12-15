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
typedef void (*Callback)();
#define NULL ((void *)0)
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
s32 func_8000DCD0_E8D0(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32);
M2C_UNK func_80034B44_35744();
extern M2C_UNK D_80210250_63ACD0;
extern f64 D_80213FA8_63EA28;
extern f64 D_80213FB0_63EA30;

void func_801FE3FC_628E7C(void *arg0, void *arg1) {

    if (--M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        func_80034B44_35744();
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x98) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x98) - D_80213FA8_63EA28);
    M2C_FIELD(arg1, u16 *, 0x16) += M2C_FIELD(arg0, f32 *, 0x98);
    if (M2C_FIELD(arg1, f32 *, 0x1C) < M2C_FIELD(arg0, f32 *, 0x90)) {
        M2C_FIELD(arg1, f32 *, 0x1C) += M2C_FIELD(arg0, f32 *, 0x90) / 100.0f;
        M2C_FIELD(arg1, f32 *, 0x24) += M2C_FIELD(arg0, f32 *, 0x90) / 100.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x94) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x94) - D_80213FB0_63EA30);
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8000DCD0_E8D0(arg0, &D_80210250_63ACD0, 0xFF, 0xFF, 0xFF, (s32) M2C_FIELD(arg0, f32 *, 0x94)) | 0x40000000 | 0x20000000);
}
