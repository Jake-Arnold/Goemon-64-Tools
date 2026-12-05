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

extern char func_8000F9A0_105A0;
#define CALL_func_8000F9A0_105A0 ((s32 (*)(void *, M2C_UNK, s32, M2C_UNK, f32))&func_8000F9A0_105A0)
extern char func_80034E8C_35A8C;
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern s32 D_801624C8_1630C8;
extern M2C_UNK func_08007854_6BF5D4;

void func_080077EC_6BF56C(void *arg0, M2C_UNK arg1) {
    s32 handle=M2C_FIELD(&D_801624C8_1630C8,s32*,0xDC);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0xb5;
    M2C_FIELD(arg0, s32 *, 0xD4) = CALL_func_8000F9A0_105A0(arg0,0x203, handle, arg1, 800.0f);
    CALL_func_80034E8C_35A8C(&func_08007854_6BF5D4);
}
