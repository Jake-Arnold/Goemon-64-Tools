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

extern u8 func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((void (*)(s32, s32 *, s32, s32))func_8000F1E0_FDE0)
extern u8 func_80023D9C_2499C[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_80023D9C_2499C)
extern u8 func_80034F5C_35B5C[];
#define call_func_80034F5C_35B5C ((M2C_UNK (*)(M2C_UNK *))func_80034F5C_35B5C)
extern f64 D_08006DC0_6D3A40;
extern M2C_UNK D_80162420_163020;
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_0800226C_6CEEEC;

void func_0800213C_6CEDBC(void *arg0, void *arg1) {
    f32 temp_f0_2;

    if (call_func_80023D9C_2499C(0x16D) == 0) {
            if ((6.0f <= M2C_FIELD(arg1, f32 *, 0x28)) && (M2C_FIELD(arg1, f32 *, 0x28) < 7.0f)) {
            M2C_FIELD(arg1, u8 *, 0x7C) = 2U;
        }
        temp_f0_2 = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0xD8) - D_08006DC0_6D3A40);
        M2C_FIELD(arg0, f32 *, 0xD8) = temp_f0_2;
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + temp_f0_2);
        if (M2C_FIELD(arg1, f32 *, 0xC) < 310.0f) {
            M2C_FIELD(arg1, f32 *, 0xC) = 310.0f;
            M2C_FIELD(arg1, u8 *, 0x7C) = (u8) (M2C_FIELD(arg1, u8 *, 0x7C) & 0xFFFD);
            M2C_FIELD(arg1, f32 *, 0x28) = 7.0f;
            M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
            call_func_8000F1E0_FDE0(0x2A2, &D_802119E0_5CD9B0, arg1, 0x44960000);
            if (M2C_FIELD(&D_80162420_163020, s32 *, 0x184) & 8) {
                M2C_FIELD(&D_80162420_163020, s32 *, 0x184) = (s32) (M2C_FIELD(&D_80162420_163020, s32 *, 0x184) | 0x80);
            }
            call_func_80034F5C_35B5C(&func_0800226C_6CEEEC);
        }
    }
}
