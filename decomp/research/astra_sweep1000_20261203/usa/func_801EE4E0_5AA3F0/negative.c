#include "m2c_types.h"
extern void func_8001DB04_1E704(void *,void *,s32,u16,s32);
void func_801EE4E0_5AA3F0(u8 *obj, f32 x, f32 y, f32 z, u16 id) {
    f32 v[3];
    v[0] = x; v[1] = y; v[2] = z;
    func_8001DB04_1E704(obj+0x14,&v,0,id,0);

    *(volatile s32 *)0x80000000 = 1;
}
