typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

typedef struct { u8 code[3]; } Triple;
extern Triple D_802046E8_5C05F8;
extern Triple D_802046EC_5C05FC;
extern Triple D_802046F0_5C0600;
extern Triple D_802046F4_5C0604;
extern Triple D_802046F8_5C0608;
extern Triple D_802046FC_5C060C;
extern u8 D_8015C6AC[];
void func_801E2800_59E710(u8 *, u8);
void func_801E28B0_59E7C0(u8 *, u8);
void func_801E28D8_59E7E8(u8 *, u8);
void func_801DACDC_596BEC(u8 *, u8);
#define INDEX FIELD(D_8015C6AC, s32 *, arg0[0x60] * 4)

void func_801E4ED4_5A0DE4(u8 *arg0, u8 arg1) {
    Triple sp3C = D_802046E8_5C05F8;
    Triple sp38 = D_802046EC_5C05FC;
    Triple sp34 = D_802046F0_5C0600;
    Triple sp30 = D_802046F4_5C0604;
    Triple sp2C = D_802046F8_5C0608;
    Triple sp28 = D_802046FC_5C060C;
    switch (arg1) {
    case 0:
        func_801E2800_59E710(arg0, sp30.code[INDEX]);
        func_801DACDC_596BEC(arg0, sp3C.code[INDEX]);
        break;
    case 1:
        func_801E28B0_59E7C0(arg0, sp2C.code[INDEX]);
        func_801DACDC_596BEC(arg0, sp38.code[INDEX]);
        break;
    case 2:
        func_801E28D8_59E7E8(arg0, sp28.code[INDEX]);
        func_801DACDC_596BEC(arg0, sp34.code[INDEX]);
        break;
    }
}
