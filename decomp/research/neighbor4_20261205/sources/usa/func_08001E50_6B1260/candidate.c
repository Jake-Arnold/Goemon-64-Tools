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
M2C_UNK func_08001A18_6B0E28();                     /* extern */
extern char func_8003521C_35E1C;
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern char func_80216DF8_5D22C8;
#define call_func_80216DF8_5D22C8 ((M2C_UNK (*)(void *, M2C_UNK))&func_80216DF8_5D22C8)
extern char func_80219E08_5D52D8;
#define call_func_80219E08_5D52D8 ((M2C_UNK (*)(void *, M2C_UNK, void *))&func_80219E08_5D52D8)
extern M2C_UNK func_08001AEC_6B0EFC;

void func_08001E50_6B1260(void *arg0, void *arg1) {
    func_08001A18_6B0E28();
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x2F1;
    call_func_80216DF8_5D22C8(arg0, 0);
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    M2C_FIELD(arg1, f32 *, 8) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = -38.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = -3.0f;
    call_func_80219E08_5D52D8(arg0, 0x3F19999A, arg1);
    call_func_8003521C_35E1C(&func_08001AEC_6B0EFC);
}
