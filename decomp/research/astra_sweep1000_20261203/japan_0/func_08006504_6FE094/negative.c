#include "m2c_types.h"
extern unsigned char func_80023D9C_2499C[];
#define CALL_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_80023D9C_2499C)
extern unsigned char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021B3BC_5D694C[];
#define CALL_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern f32 D_08007C28_6FF7B8;
extern f32 D_08007C2C_6FF7BC;
extern f32 D_08007C30_6FF7C0;
extern unsigned char D_8023C848_5F7DD8[];
extern unsigned char func_080065FC_6FE18C[];

void func_08006504_6FE094(void *arg0, void *arg1) {
    if (CALL_func_80023D9C_2499C(0x19D) != 0) {
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E0;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) ((s32) &D_8023C848_5F7DD8 | 0x40000000);
    CALL_func_8021B3BC_5D694C(arg0, 0, 0x3D4CCCCD, 0);
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg1, f32 *, 8) = (f32) D_08007C28_6FF7B8;
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) D_08007C2C_6FF7BC;
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) D_08007C30_6FF7C0;
    M2C_FIELD(arg1, s16 *, 0x14) = 0x3EC;     M2C_FIELD(arg1, s16 *, 0x16) = 0x220;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    CALL_func_80034E8C_35A8C(&func_080065FC_6FE18C);

    *(volatile s32 *)0x80000000 = 1;
}
