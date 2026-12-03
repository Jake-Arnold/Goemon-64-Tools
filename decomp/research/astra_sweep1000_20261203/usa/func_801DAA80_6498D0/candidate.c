#include "m2c_types.h"
M2C_UNK func_800352EC_35EEC(M2C_UNK *);             /* extern */
void func_801E8378_6571C8(void *,int,float,float,float,float,float,float,float,float,float);
extern M2C_UNK D_801EE418_65D268;
extern M2C_UNK func_08002B4C_6C229C;
extern M2C_UNK func_801DAB98_6499E8;

void func_801DAA80_6498D0(void *arg0, void *arg1) {
void *ctx;float x;
    M2C_FIELD(arg1, void **, 0x2C) = (void*)((int)((char*)&func_08002B4C_6C229C+0x44)+0x40000000);
    M2C_FIELD(arg1, M2C_UNK **, 0x30) = &D_801EE418_65D268;
    M2C_FIELD(arg1, s8 *, 0x65) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x9E) != 0) {
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x16) = 0x100;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        func_801E8378_6571C8(arg0, 0x33, 60.0f, 85.0f, 25.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    } else {
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x16) = 0x200;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        func_801E8378_6571C8(arg0, 0x33, 25.0f, 85.0f, 60.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    }
ctx=M2C_FIELD(arg0,void **,0xEC);x=M2C_FIELD(ctx,f32 *,0x330)+20.0f;M2C_FIELD(arg0,f32 *,0x60)=x;
    func_800352EC_35EEC(&func_801DAB98_6499E8);
}
