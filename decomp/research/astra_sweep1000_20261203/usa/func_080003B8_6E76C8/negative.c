#include "m2c_types.h"
extern char func_8021927C_5D474C;
extern char func_802197D8_5D4CA8;
extern char func_8021B09C_5D656C;

void func_080003B8_6E76C8(void *arg0, M2C_UNK arg1) {
    u16 temp_v0;

    ((M2C_UNK (*)(void *,s32)) &func_802197D8_5D4CA8)(arg0,8);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (!temp_v0) {
        ((void (*)(void *)) &func_8021927C_5D474C)(arg0);
        ((void (*)(void *, M2C_UNK, M2C_UNK)) &func_8021B09C_5D656C)(arg0, 1, 1);
    }

    *(volatile s32 *)0x80000000 = 1;
}
