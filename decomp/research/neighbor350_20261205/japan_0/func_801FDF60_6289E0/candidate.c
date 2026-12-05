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

s32 func_8000DCD0_E8D0(u8 *, u8 *, s32, s32, s32, s32);
void  func_80034C90_35890(void);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
void  func_80038838_39438(int);
extern char func_801FE108_628B88[];
void func_801FDF60_6289E0(u8 *, u8 *);
M2C_UNK func_801FE2E0_628D60(u8 *, f32);          /* extern */
M2C_UNK func_801FE5A8_629028(u8 *, M2C_UNK);      /* extern */
extern M2C_UNK D_80210250_63ACD0;
extern u8 *D_80214600_63F080;

void func_801FDF60_6289E0(u8 *arg0, u8 *arg1) {




    s32 temp_t3;
    s32 temp_t9;

    if ((u32) M2C_FIELD(M2C_FIELD(D_80214600_63F080, u8 **, 0x1D8), u32 *, 0xD8) < 0x14U) {
        M2C_FIELD(arg1, s8 *, 0x64) = 1;
        func_80038838_39438(0x8130);
        func_80034C90_35890();
        return;
    }

    M2C_FIELD(arg1, u16 *, 0x16) += M2C_FIELD(arg0, s32 *, 0x98);

    if (M2C_FIELD(arg1, f32 *, 0x1C) < M2C_FIELD(arg0, f32 *, 0x90)) {
        M2C_FIELD(arg1, f32 *, 0x1C) += (M2C_FIELD(arg0, f32 *, 0x90) / 50.0f);
        M2C_FIELD(arg1, f32 *, 0x24) += (M2C_FIELD(arg0, f32 *, 0x90) / 50.0f);
    }


    if (M2C_FIELD(arg0, f32 *, 0x94) < M2C_FIELD(arg0, f32 *, 0x9C)) {
        M2C_FIELD(arg0, f32 *, 0x94) += (M2C_FIELD(arg0, f32 *, 0x9C) / 50.0f);
    }
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8000DCD0_E8D0(arg0, &D_80210250_63ACD0, 0xFF, 0xFF, 0xFF, (s32) M2C_FIELD(arg0, f32 *, 0x94)) | 0x40000000 | 0x20000000);
    M2C_FIELD(arg0, s32 *, 0x7C)--;
    if (M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x19;
        func_801FE2E0_628D60(arg0, M2C_FIELD(arg0, f32 *, 0x90) * 3.0f);
    }
    M2C_FIELD(arg0, s32 *, 0x80)--;
    if (M2C_FIELD(arg0, s32 *, 0x80) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x80) = 0x1E;
        func_801FE5A8_629028(arg0, 0x3F4CCCCD);
    }
    if ((u32) M2C_FIELD(M2C_FIELD(D_80214600_63F080, u8 **, 0x1D8), u32 *, 0xD8) >= 0x15U) {
        func_80034E8C_35A8C((s32 *) func_801FE108_628B88);
    }
}
