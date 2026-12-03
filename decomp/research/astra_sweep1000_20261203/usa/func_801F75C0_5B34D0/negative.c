#include "m2c_types.h"
void func_8003521C_35E1C(M2C_UNK *);             /* extern */
void func_801DD6E0_5995F0(s32, M2C_UNK);         /* extern */
void func_801F8D94_5B4CA4();                     /* extern */
void func_801F9354_5B5264();                     /* extern */
void func_801F9470_5B5380(M2C_UNK);              /* extern */
void func_801F9E18_5B5D28(u16, u16);             /* extern */
void func_801FB2A4_5B71B4();                     /* extern */
extern u8 D_3AE0A[];
extern struct { char pad0[44556]; u8 atae0c; char padae0d[43]; s8 atae38; } D_800BCCC0_BD8C0;
extern u8 D_800C7AA4;
extern u16 D_800C7AC6;
extern s32 D_8015C5C8_15D1C8;
extern s32 D_801FC604_5B8514;
extern void *D_801FC628_5B8538;
extern M2C_UNK func_801F7690_5B35A0;

void func_801F75C0_5B34D0(s32 arg0, M2C_UNK arg1) {
    func_801FB2A4_5B71B4();
    if (D_800C7AA4 == 3) {
        M2C_FIELD(D_801FC628_5B8538, u8 *, 0x64) = (u8) (M2C_FIELD(D_801FC628_5B8538, u8 *, 0x64) & 0xFFFE);
    }
    func_801F9354_5B5264();
    func_801F9470_5B5380(0);
    func_801F9E18_5B5D28(D_800C7AC6, *(u16 *)(D_3AE0A + D_8015C5C8_15D1C8));
    func_801F8D94_5B4CA4();
    D_800BCCC0_BD8C0.atae38 = 0;
    if (D_800BCCC0_BD8C0.atae0c != 0) {
        func_801DD6E0_5995F0(D_801FC604_5B8514, 0xC);
    }
    D_800BCCC0_BD8C0.atae0c = 0U;
    func_8003521C_35E1C(&func_801F7690_5B35A0);

    *(volatile s32 *)0x80000000 = 1;
}
