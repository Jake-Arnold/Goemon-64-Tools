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

extern char func_80033510_34110;
extern char func_8021EFDC_5DA56C;
extern u16 D_80162420_163020;

void func_08001210_6DF9A0(void *arg0, void *arg1) {

void *temp_v0; f32 vec[3];

    vec[0] = 0.0f;
    vec[1] = -15.0f;
    vec[2] = -4.0f;
    temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), void **, 0x18);


    ((M2C_UNK (*)(u16, u16, u16, f32 *, f32 *, f32 *)) &func_80033510_34110)(M2C_FIELD(temp_v0, u16 *, 0x14), M2C_FIELD(temp_v0, u16 *, 0x16), M2C_FIELD(temp_v0, u16 *, 0x18), &vec[0], &vec[1], &vec[2]);
    M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(temp_v0, f32 *, 8) + vec[0]);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v0, f32 *, 0xC) + vec[1]);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x10) + vec[2]);
    if (D_80162420_163020 & 1) {
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32)) &func_8021EFDC_5DA56C)(arg0, 0xFF, 0, 0, 0);
        return;
    }
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32)) &func_8021EFDC_5DA56C)(arg0, 0x40, 0, 0, 0);
}
