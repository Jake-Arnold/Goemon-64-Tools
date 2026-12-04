#include "m2c_types.h"
extern u8 func_8021C0D0_5D7660[];
#define call_func_8021C0D0_5D7660 ((void * (*)(void *, M2C_UNK, M2C_UNK))func_8021C0D0_5D7660)

void func_08000534_6D91E4(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;
    void * p;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 1) {
        temp_v0_2 = call_func_8021C0D0_5D7660(arg0, 0x191, 0xC);
        if (temp_v0_2 != NULL) {
            temp_v0_2=M2C_FIELD(temp_v0_2,void **,0x18);
            M2C_FIELD(temp_v0_2, u16 *, 0x16) = (u16) M2C_FIELD(arg0, u16 *, 0xD0);
        }
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x96U;
    }
}
