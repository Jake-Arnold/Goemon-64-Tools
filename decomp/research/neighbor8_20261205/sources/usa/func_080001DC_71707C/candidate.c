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

M2C_UNK func_08001B44_7189E4(s32, M2C_UNK);         /* extern */
extern u8 func_800240DC_24CDC[];
#define call_func_800240DC_24CDC ((s32 (*)(M2C_UNK))func_800240DC_24CDC)
extern M2C_UNK D_8015C718;

void func_080001DC_71707C(s32 arg0, M2C_UNK arg1) {
    s32 sp18;

    sp18 = (s32)func_800240DC_24CDC;
    if ((((s32 (*)(M2C_UNK))sp18)(0xA) != 0) && (((s32 (*)(M2C_UNK))sp18)(0x31) == 0)) {
        func_08001B44_7189E4(arg0, 1);
        return;
    }
    if ((((s32 (*)(M2C_UNK))sp18)(0x2A) != 0) && (M2C_FIELD(&D_8015C718, s32 *, 0x0) >= 8)) {
        func_08001B44_7189E4(arg0, 0);
        return;
    }
    func_08001B44_7189E4(arg0, 2);
}
