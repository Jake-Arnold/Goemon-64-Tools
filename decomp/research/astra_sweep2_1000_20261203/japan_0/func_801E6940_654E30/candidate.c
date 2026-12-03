#include "m2c_types.h"
typedef void (*State)(u8 *);
typedef void (*Substate)(u8 *, void *);
extern State D_801F3698_661B88[];
extern Substate D_801F36A0_661B90[];
void func_80034B44_35744(u8 *);
void func_801E6940_654E30(u8 * arg0) {
    void *sub;
    u8 index = M2C_FIELD(arg0, u8 *, 0x6A);
    s8 second;
    D_801F3698_661B88[M2C_FIELD(arg0, u8 *, 0x6A)](arg0);
    sub = M2C_FIELD(arg0, void **, 0x18); D_801F36A0_661B90[M2C_FIELD(arg0, s8 *, 0x6B)](arg0, sub);
    if (!M2C_FIELD(arg0, void **, 0x18)) func_80034B44_35744(arg0);
}
