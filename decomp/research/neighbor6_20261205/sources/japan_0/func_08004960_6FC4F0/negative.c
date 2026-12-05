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



extern char func_80034E8C_35A8C;
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_80038808_39408;
#define call_func_80038808_39408 ((M2C_UNK (*)(M2C_UNK))&func_80038808_39408)
extern char func_80200150_5BC120;
#define call_func_80200150_5BC120 ((M2C_UNK (*)())&func_80200150_5BC120)
extern M2C_UNK D_80162420_163020;
extern M2C_UNK func_08002250_6F9DE0;

void func_08004960_6FC4F0(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    if (M2C_FIELD(arg0, u16 *, 0xDA) != 0) {
        goto block_12;
    }
    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    if (temp_v0 != 0) {
        goto block_3;
    }
    call_func_80038808_39408(0x224);
    goto block_11;
block_3:
    if (temp_v0 != 1) {
        goto block_5;
    }
    call_func_80038808_39408(0x224);
    goto block_11;
block_5:
    if (temp_v0 != 2) {
        goto block_7;
    }
    call_func_80038808_39408(0x15D);
    goto block_11;
block_7:
    if (temp_v0 != 3) {
        goto block_9;
    }
    call_func_80038808_39408(0x15D);
    goto block_11;
block_9:
    if (temp_v0 != 4) {
        goto block_11;
    }
    call_func_80038808_39408(0x224);
block_11:
    M2C_FIELD(&D_80162420_163020, s32 *, 0xD4) = (s32) (M2C_FIELD(&D_80162420_163020, s32 *, 0xD4) | 1);
    call_func_80200150_5BC120();
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
    call_func_80034E8C_35A8C(&func_08002250_6F9DE0);
block_12:
    return;
}
