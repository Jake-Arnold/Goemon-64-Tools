#include "m2c_types.h"
M2C_UNK func_80014704_15304(s32);
extern s32 g_system_ptr;
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
} Unk18;
typedef struct {
    u8 pad0[0x18];
    Unk18 *unk18;
} UnkArg0;

void func_80225C00_5E1190(UnkArg0 *arg0) {
    Unk18 *temp;
    M2C_UNK (*fn)(s32);

    temp = arg0->unk18;
    fn = func_80014704_15304;
    temp->unk2C = 0;
    fn(g_system_ptr + 0xC7FA4);

    *(volatile int *)0x80000000 = 1;
}
