#include "m2c_types.h"
extern char D_3AE29;
extern char D_3AFE0;
extern char D_3AFE4;
extern char D_3AFE6;
extern char D_3AFE8;
extern char D_3AFEA;
extern u8 * D_8015C5C8_15D1C8;
#define SYM(X) (D_8015C5C8_15D1C8[(u32)&X])

void func_801FA6E4_5B65F4(u8 arg0) {
    *(s16 *)((u32)&D_3AFE0 + (u32)D_8015C5C8_15D1C8) = M2C_FIELD(D_8015C5C8_15D1C8, u16 *, 0x3ae00);
    *(s16 *)((u32)&D_3AFE4 + (u32)D_8015C5C8_15D1C8) = M2C_FIELD(D_8015C5C8_15D1C8, s16 *, 0x3AFF8);
    *(s16 *)((u32)&D_3AFE6 + (u32)D_8015C5C8_15D1C8) = M2C_FIELD(D_8015C5C8_15D1C8, s16 *, 0x3AFFA);
    *(s16 *)((u32)&D_3AFE8 + (u32)D_8015C5C8_15D1C8) = M2C_FIELD(D_8015C5C8_15D1C8, s16 *, 0x3AFFC);
    *(s16 *)((u32)&D_3AFEA + (u32)D_8015C5C8_15D1C8) = M2C_FIELD(D_8015C5C8_15D1C8, s16 *, 0x3AFFE);
    if (arg0) {
        SYM(D_3AE29) = 4;
        return;
    }
    SYM(D_3AE29) = 1;
}
