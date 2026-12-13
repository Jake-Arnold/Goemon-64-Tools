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
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)
M2C_UNK alSynAddPlayer();
extern s32 D_8007A230_7AE30;
extern u8 D_801C09C8_1C15C8;
extern s16 D_801C09CA_1C15CA;
extern u8 D_801C09CD_1C15CD;
extern volatile s8 D_801C09CE_1C15CE;
extern u8 D_801C09CF_1C15CF;
extern u8 D_801C09D0_1C15D0;
extern u8 D_801C09FC_1C15FC;
extern u8 D_801C09FD_1C15FD;
extern void func_80038938_39538();

void func_8003889C_3949C(u8 *arg0) {
    D_801C09C8_1C15C8 = 6;
    D_801C09CA_1C15CA = D_801C09FD_1C15FD = D_801C09CD_1C15CD = D_801C09D0_1C15D0 = D_801C09FC_1C15FC = 0;
    D_801C09CE_1C15CE = 0;
    D_801C09CF_1C15CF = D_801C09CE_1C15CE;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, void (**)(), 8) = func_80038938_39538;
    M2C_FIELD(arg0, u8 **, 4) = arg0;
    alSynAddPlayer(D_8007A230_7AE30, arg0);
}
