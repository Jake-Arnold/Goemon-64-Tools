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
M2C_UNK func_08001A04_6B5904();                     /* extern */
extern char func_80034E8C_35A8C;
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_8021BB68_5D70F8;
#define call_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, M2C_UNK))&func_8021BB68_5D70F8)
extern char func_8021EB78_5DA108;
#define call_func_8021EB78_5DA108 ((M2C_UNK (*)(void *, M2C_UNK, void *))&func_8021EB78_5DA108)
extern M2C_UNK func_08001AD8_6B59D8;

void func_08001E3C_6B5D3C(void *arg0, void *arg1) {
    func_08001A04_6B5904();
    M2C_FIELD(arg0, s8 *, 0x6C) = 0x1;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x2F1;
    call_func_8021BB68_5D70F8(arg0, 0);
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    M2C_FIELD(arg1, f32 *, 8) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = -38.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = -3.0f;
    call_func_8021EB78_5DA108(arg0, 0x3F19999A, arg1);
    call_func_80034E8C_35A8C(&func_08001AD8_6B59D8);
}
