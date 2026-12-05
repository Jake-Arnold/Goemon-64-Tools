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

s32 func_8000DCD0_E8D0(void *, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80034B44_35744();                      /* extern */
s32 func_801D8A44_6034C4(void *, s32, M2C_UNK, u8); /* extern */
void func_801DB804_606284(void *);               /* extern */
M2C_UNK func_801DBC28_6066A8(void *, M2C_UNK);      /* extern */

void func_801E8070_612AF0(void *arg0, void *arg1) {
    int alpha;
    if (arg1 == NULL) {
        func_80034B44_35744();
        return;
    }
    M2C_FIELD(arg1, s8 *, 5) = (s8) M2C_FIELD(arg0, s32 *, 0xA0);
    func_801DBC28_6066A8(arg0, 0xBE4CCCCD);
    func_801DB804_606284(arg0);
    alpha = 0xFF - (M2C_FIELD(arg1, u8 *, 0x90) * 0xE);
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8000DCD0_E8D0(arg0, M2C_FIELD(arg0, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 0x90), M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x98), alpha) | 0x40000000 | 0x20000000);
    if (func_801D8A44_6034C4(arg1, M2C_FIELD(arg0, s32 *, 0x9C), 0, M2C_FIELD(arg0, u8 *, 0xA7)) != 0) {
        func_80034B44_35744();
    }
}
