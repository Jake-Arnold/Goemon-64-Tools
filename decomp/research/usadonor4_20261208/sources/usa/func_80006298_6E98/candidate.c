#include "m2c_types.h"
s32 func_80001E50_2A50(u16);                        /* extern */
M2C_UNK func_80004964_5564(M2C_UNK, s32);           /* extern */
M2C_UNK func_80013B14_14714(u16);                   /* extern */
s32 func_800141C4_14DC4(u16);                       /* extern */
typedef struct {u8 gap[0xae3a];u16 id;s32 pos;} Sys; extern Sys D_800BCCC0_BD8C0; extern u16 D_800C7AFA_C86FA; extern s32 D_800C7AFC_C86FC;

void func_80006298_6E98(void) {
    s32 sp1C; s32 at;

    if ((D_800BCCC0_BD8C0.id != 0) && (D_800BCCC0_BD8C0.pos != 0)) {
        func_80013B14_14714(D_800BCCC0_BD8C0.id);
        sp1C = func_80001E50_2A50(D_800C7AFA_C86FA);
        at=func_800141C4_14DC4(D_800C7AFA_C86FA); func_80004964_5564(0, (D_800C7AFC_C86FC+at) - (sp1C << 0x18));
    }
}
