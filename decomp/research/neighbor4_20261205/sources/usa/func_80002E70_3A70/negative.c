#include "common.h"
extern SYS_W *g_system_ptr;
typedef struct { char pad[0xadb6]; short flag; char x[30]; unsigned char state; } US_S; extern US_S D_800BCCC0_BD8C0;
extern s32 D_80072E08_73A08;
extern u8 D_801D228C[];
void func_801D0B90(void);
void func_80001BA0_27A0(s32, void *);
void func_8000383C_443C(void);
void func_800037A4_43A4(void);
void func_800343A4_34FA4(void);
void func_800344FC_350FC(void *);
void func_80036660_37260(s32);
s32 func_80036578_37178(s32);
void func_80038838_39438(s32);
void func_800032A4_3EA4(u8);
void func_8000334C_3F4C(u8);
void func_8000344C_404C(u8);
void func_8000354C_414C(u8);
void func_80003728_4328(u8);

extern s32 D_800548D8_554D8;
void func_8000B364_BF64(void);
void func_80002E70_3A70(void) {
    s32 state = D_800BCCC0_BD8C0.state;
    if (state == 0 && D_800BCCC0_BD8C0.flag == 0) {
        D_800BCCC0_BD8C0.flag = 0x0;
        D_800BCCC0_BD8C0.state = state + 1;
    } else if (D_800548D8_554D8 == 0) {
        func_8000B364_BF64();
        D_800BCCC0_BD8C0.state = 1;
        func_8000383C_443C();
        func_80003728_4328(13);
    }
}
