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
void func_80038690_39290(void);
void func_80038A90_39690(void);
void func_80038BD8_397D8(void);
void func_8003934C_39F4C(void);
void func_800395DC_3A1DC(u8, u16, u8);
void func_80039FE0_3ABE0(void);
extern u16 D_801780FC_178CFC;
extern u8 D_8017EE0C_17FA0C;
extern u8 D_8017EE0D_17FA0D;
extern u16 D_8017EE10_17FA10;
extern u8 D_801CCE60_1CDA60;
extern u8 D_801CCE61_1CDA61;
extern u16 D_801CCE62_1CDA62;

s32 func_800385A8_391A8(s32 arg0) {
    if (D_801CCE60_1CDA60 != 0) {
        if (D_801CCE60_1CDA60 == 6) {
            func_80038690_39290();
        }
        D_801CCE60_1CDA60 = D_801CCE60_1CDA60 - 1;
    } else {
        if (D_801780FC_178CFC != 0) {
            func_8003934C_39F4C();
        }
        if (D_8017EE10_17FA10 != 0) {
            func_80038A90_39690();
        }
        if (D_801CCE61_1CDA61 == 0) {
            func_80038BD8_397D8();
        }
        func_80039FE0_3ABE0();
        D_801CCE62_1CDA62 += 1;
        if (D_8017EE0D_17FA0D != 0) {
            D_8017EE0D_17FA0D = 0;
            func_800395DC_3A1DC(1, D_8017EE0C_17FA0C, 0);
        }
    }
    return 0x1389;
}
