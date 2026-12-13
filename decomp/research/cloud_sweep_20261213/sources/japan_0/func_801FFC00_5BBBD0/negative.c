typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
s32 func_80034A78_35678(s32, M2C_UNK *, M2C_UNK);   /* extern */
void func_801D1414_58D3E4(void);                     /* extern */
void func_801D1444_58D414(void);                     /* extern */
extern u8 D_3AE20;
extern s32 D_80161DC8_1629C8;
extern M2C_UNK D_80162420_163020;
extern s32 D_80201510_5BD4E0;
extern u8 D_CF88C;
extern M2C_UNK func_801D0D00_58CCD0;
extern u8 *g_system_ptr;

void func_801FFC00_5BBBD0(s32 arg0) {
    volatile u32 reject_control = 1;
    M2C_FIELD(&D_80162420_163020, s32 *, 0x8C) = 0;
    M2C_FIELD(&D_80162420_163020, s32 *, 0x90) = 0;
    M2C_FIELD(&D_80162420_163020, s32 *, 0x98) = 0;
    M2C_FIELD(&D_80162420_163020, s32 *, 0x9C) = 0;
    M2C_FIELD(&D_80162420_163020, s32 *, 0xA0) = 0;
    M2C_FIELD(&D_80162420_163020, s32 *, 0xA4) = 0;
    M2C_FIELD(&D_80162420_163020, s32 *, 0xA8) = 0;
    M2C_FIELD(&D_80162420_163020, s32 *, 0xAC) = 0;
    func_801D1414_58D3E4();
    *(g_system_ptr+(u32)&D_3AE20) = 1;
    *(g_system_ptr+(u32)&D_CF88C) = 0;
    D_80161DC8_1629C8 = 1;
    func_801D1444_58D414();
    D_80201510_5BD4E0 = func_80034A78_35678(arg0, &func_801D0D00_58CCD0, 0);
}
