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
extern char func_8021BB8C_5D711C;
#define call_func_8021BB8C_5D711C ((M2C_UNK (*)(void *, M2C_UNK))&func_8021BB8C_5D711C)
extern char func_8021CDBC_5D834C;
#define call_func_8021CDBC_5D834C ((void * (*)(void *, M2C_UNK))&func_8021CDBC_5D834C)
extern char func_8021DB18_5D90A8;
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021DB18_5D90A8)
extern char func_8021EBE0_5DA170;
#define call_func_8021EBE0_5DA170 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021EBE0_5DA170)
extern char func_8021EFDC_5DA56C;
#define call_func_8021EFDC_5DA56C ((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))&func_8021EFDC_5DA56C)
extern f32 D_08007AA0_6FF630;
extern M2C_UNK func_0800058C_6F811C;

void func_08000414_6F7FA4(void *arg0, void *arg1) {
    f32 var_f0;
    u8 temp_v0_2;
    void *temp_v0;

    if ((M2C_FIELD(arg0, u8 *, 0xD0) == 0) || (temp_v0 = M2C_FIELD(arg0, void **, 0xDC), (temp_v0 == NULL)) || (M2C_FIELD(temp_v0, u8 *, 0xD8) == 1)) {
        temp_v0_2 = M2C_FIELD(arg0, u8 *, 0xD1);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x4006e1;
        switch (temp_v0_2) {                        /* irregular */
        case 0:
            call_func_8021BB8C_5D711C(arg0, 0);
            break;
        case 1:
            call_func_8021BB8C_5D711C(arg0, 1);
            break;
        case 2:
            M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021EFDC_5DA56C(arg0, 0x80, 0, 0, 0) | 0x20000000);
            call_func_8021BB8C_5D711C(arg0, 2);
            break;
        }
        var_f0 = D_08007AA0_6FF630;
        M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
        M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
        call_func_8021DB18_5D90A8(arg0, 0x190, 0x28, 0xA);
        call_func_8021EBE0_5DA170(arg0, 7, 0);
        M2C_FIELD(arg0, s8 *, 0x4C) = 7;
        M2C_FIELD(arg0, void **, 0xDC) = call_func_8021CDBC_5D834C(arg0, 1);
        call_func_80034E8C_35A8C(&func_0800058C_6F811C);
    }
}
