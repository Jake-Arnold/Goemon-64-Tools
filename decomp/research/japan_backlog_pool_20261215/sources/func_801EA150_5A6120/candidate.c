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
extern Triple D_802095D8_5C55A8;
extern Triple D_802095DC_5C55AC;
extern Triple D_802095E0_5C55B0;
extern Triple D_802095E4_5C55B4;
extern Triple D_802095E8_5C55B8;
extern Triple D_802095EC_5C55BC;
extern u8 D_80161E88_162A88[];
void func_801E7A48_5A3A18(u8 *, u8);
void func_801E7AF8_5A3AC8(u8 *, u8);
void func_801E7B20_5A3AF0(u8 *, u8);
void func_801E019C_59C16C(u8 *, u8);
#define INDEX FIELD(D_80161E88_162A88, s32 *, 0x14 + arg0[0x60] * 4)

void func_801EA150_5A6120(u8 *arg0, u8 arg1) {
    Triple sp3C = D_802095D8_5C55A8;
    Triple sp38 = D_802095DC_5C55AC;
    Triple sp34 = D_802095E0_5C55B0;
    Triple sp30 = D_802095E4_5C55B4;
    Triple sp2C = D_802095E8_5C55B8;
    Triple sp28 = D_802095EC_5C55BC;
    switch (arg1) {
    case 0:
        func_801E7A48_5A3A18(arg0, sp30.code[INDEX]);
        func_801E019C_59C16C(arg0, sp3C.code[INDEX]);
        break;
    case 1:
        func_801E7AF8_5A3AC8(arg0, sp2C.code[INDEX]);
        func_801E019C_59C16C(arg0, sp38.code[INDEX]);
        break;
    case 2:
        func_801E7B20_5A3AF0(arg0, sp28.code[INDEX]);
        func_801E019C_59C16C(arg0, sp34.code[INDEX]);
        break;
    }
}
