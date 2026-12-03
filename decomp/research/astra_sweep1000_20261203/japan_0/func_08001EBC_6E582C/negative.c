#include "m2c_types.h"
typedef struct {u8 opaque[0x8a];u16 timer;} Obj;
extern char func_80034B44_35744;
extern char func_8021DB18_5D90A8;
void func_08001EBC_6E582C(void *arg0, void *arg1) {
    u32 temp_v0;

    ((void (*)(void *,s32,s32,s32))&func_8021DB18_5D90A8)(arg0, 0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg1, s16 *, 0x16) = 0x80;
if ((temp_v0=((Obj*)arg0)->timer--) == 0) {
        ((void (*)(void))&func_80034B44_35744)();
    }

    *(volatile s32 *)0x80000000 = 1;
}
