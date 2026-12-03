#include "m2c_types.h"
s32 func_80014480_15080(s32, s32);                  /* extern */
M2C_UNK func_80014704_15304(s32, s32);              /* extern */
M2C_UNK func_800231AC_23DAC(s32, M2C_UNK);          /* extern */
M2C_UNK func_800236E4_242E4(s32, M2C_UNK);          /* extern */
typedef struct { int value; char tail[28];} Rec;typedef struct {char pad[0x1B0]; Rec r[18]; int idx; int buffer;} Context;extern Context *D_8016E664_16F264;
extern s32 g_system_ptr;

void func_80023828_24428(void) {
    s32 k;s32 sp1C;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v0;

    temp_v0 = func_80014480_15080(g_system_ptr + 0xC7FA4, D_8016E664_16F264->r[D_8016E664_16F264->idx].value);
    if (temp_v0 != 0) {
        sp1C = temp_v0;
        func_800231AC_23DAC(temp_v0, 0);
        var_a0 = 0;
        do {
            var_v0 = 0;
loop_3:
            var_v0 += 4;
            if (var_v0 != 0x10) {
                goto loop_3;
            }
            var_a0 += 0x10;
        } while (var_a0 != 0x510);
        func_800236E4_242E4(D_8016E664_16F264->buffer, 0x500);
        func_80014704_15304(g_system_ptr + 0xC7FA4, sp1C);
    }
}
