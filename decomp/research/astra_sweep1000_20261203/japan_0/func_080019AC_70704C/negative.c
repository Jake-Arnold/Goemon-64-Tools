#include "m2c_types.h"
extern char func_0800140C_706AAC[];
#define CALL_func_0800140C_706AAC ((M2C_UNK (*)(void *))func_0800140C_706AAC)
extern char func_08001460_706B00[];
#define CALL_func_08001460_706B00 ((M2C_UNK (*)(void*))func_08001460_706B00)
extern char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
typedef struct {u8 p[0xe6];u16 v;} State; extern State D_801624C8_1630C8;
extern M2C_UNK func_080018E4_706F84;

void func_080019AC_70704C(void *arg0, M2C_UNK arg1) {
    u16 temp_t8;

    M2C_FIELD(arg0, u16 *, 0xDA) = (u16) D_801624C8_1630C8.v;
    M2C_FIELD(arg0, u16 *, 0xD8) += 2;
    if (M2C_FIELD(arg0, u16 *, 0xD8) >= 0x400) {
        CALL_func_80034E8C_35A8C(&func_080018E4_706F84);
        return;
    }
    CALL_func_08001460_706B00(arg0);
    CALL_func_0800140C_706AAC(arg0);

    *(volatile s32 *)0x80000000 = 1;
}
