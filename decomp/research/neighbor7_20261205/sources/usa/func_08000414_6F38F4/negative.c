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



extern char func_8003521C_35E1C;
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern char func_80216E1C_5D22EC;
#define call_func_80216E1C_5D22EC ((M2C_UNK (*)(void *, M2C_UNK))&func_80216E1C_5D22EC)
extern char func_8021804C_5D351C;
#define call_func_8021804C_5D351C ((void * (*)(void *, M2C_UNK))&func_8021804C_5D351C)
extern char func_80218DA8_5D4278;
#define call_func_80218DA8_5D4278 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_80218DA8_5D4278)
extern char func_80219E70_5D5340;
#define call_func_80219E70_5D5340 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_80219E70_5D5340)
extern char func_8021A26C_5D573C;
#define call_func_8021A26C_5D573C ((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))&func_8021A26C_5D573C)
extern f32 D_08007B80_6FB060;
extern M2C_UNK func_0800058C_6F3A6C;

void func_08000414_6F38F4(void *arg0, void *arg1) {
    f32 var_f0;
    u8 temp_v0_2;
    void *temp_v0;

    if ((M2C_FIELD(arg0, u8 *, 0xd4) == 0) || (temp_v0 = M2C_FIELD(arg0, void **, 0xDC), (temp_v0 == NULL)) || (M2C_FIELD(temp_v0, u8 *, 0xD8) == 1)) {
        temp_v0_2 = M2C_FIELD(arg0, u8 *, 0xD1);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
        switch (temp_v0_2) {                        /* irregular */
        case 0:
            call_func_80216E1C_5D22EC(arg0, 0);
            break;
        case 1:
            call_func_80216E1C_5D22EC(arg0, 1);
            break;
        case 2:
            M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021A26C_5D573C(arg0, 0x80, 0, 0, 0) | 0x20000000);
            call_func_80216E1C_5D22EC(arg0, 2);
            break;
        }
        var_f0 = D_08007B80_6FB060;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
        call_func_80218DA8_5D4278(arg0, 0x190, 0x28, 0xA);
        call_func_80219E70_5D5340(arg0, 7, 0);
        M2C_FIELD(arg0, s8 *, 0x4C) = 7;
        M2C_FIELD(arg0, void **, 0xDC) = call_func_8021804C_5D351C(arg0, 1);
        call_func_8003521C_35E1C(&func_0800058C_6F3A6C);
    }
}
