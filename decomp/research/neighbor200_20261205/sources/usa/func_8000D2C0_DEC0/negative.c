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

M2C_UNK func_8000D33C_DF3C(s32, s32);               /* extern */
extern u8 *D_80167C48_168848[];

void func_8000D2C0_DEC0(s32 arg0) {
    s32 var_s1;
    u8 *temp_v0;

    temp_v0 = D_80167C48_168848[arg0];
    if (D_80167C48_168848[arg0]!=0) {
 temp_v0=D_80167C48_168848[arg0];
        var_s1 = 0x1;
        do {
            func_8000D33C_DF3C(arg0, var_s1);
            var_s1 += 1;
            M2C_FIELD(temp_v0, s16 *, 0x6E) = 0;
            M2C_FIELD(temp_v0, s16 *, 0x74) = 0;
            M2C_FIELD(temp_v0, s16 *, 0x6C) = 0;
            M2C_FIELD(temp_v0, s16 *, 0x72) = 0;
        } while (var_s1 != 0x78);
    }
}
