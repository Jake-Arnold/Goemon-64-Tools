#include "m2c_types.h"
M2C_UNK func_08001AFC_71CEBC(s32, M2C_UNK);         /* extern */
extern u8 func_80023D9C_2499C[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_80023D9C_2499C)
extern M2C_UNK D_80161E88_162A88;

void func_080001DC_71B59C(s32 arg0, M2C_UNK arg1) {
    s32 sp18;

    sp18 = (s32)func_80023D9C_2499C;
    if ((((s32 (*)(M2C_UNK))sp18)(0xA) != 0) && (((s32 (*)(M2C_UNK))sp18)(0x31) == 0)) {
        func_08001AFC_71CEBC(arg0, 1);
        return;
    }
    if ((((s32 (*)(M2C_UNK))sp18)(0x2A) != 0) && (M2C_FIELD(&D_80161E88_162A88, s32 *, 0x80) >= 8)) {
        func_08001AFC_71CEBC(arg0, 0);
        return;
    }
    func_08001AFC_71CEBC(arg0, 2);
}
