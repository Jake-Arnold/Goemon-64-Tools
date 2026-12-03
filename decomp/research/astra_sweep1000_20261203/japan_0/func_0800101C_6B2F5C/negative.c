#include "m2c_types.h"
extern char func_8002676C_2736C;
#define CALL_func_8002676C_2736C ((M2C_UNK (*)(void *,s32))&func_8002676C_2736C)

void func_0800101C_6B2F5C(s32 arg0, void *arg1) {
    struct { f32 x,y,z;u8 rest[72-12]; } q;

    q.x = M2C_FIELD(arg1, f32 *, 8);
    q.z = M2C_FIELD(arg1, f32 *, 0x10);
    CALL_func_8002676C_2736C(&q,arg0);
    M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(&q, f32*,0x1c);

    *(volatile s32 *)0x80000000 = 1;
}
