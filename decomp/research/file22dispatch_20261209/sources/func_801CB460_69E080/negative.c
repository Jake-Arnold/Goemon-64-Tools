#include <ultra64.h>
typedef void (*ModeFunc)(void);
typedef struct Dispatch { ModeFunc funcs[2]; } Dispatch;
extern Dispatch D_801D6C30_6A9850;
extern u8 *D_8015C5C8_15D1C8;
extern u8 D_3ADD6[];
void func_801CB460_69E080(void) {
    Dispatch modes = D_801D6C30_6A9850;
    modes.funcs[*(D_8015C5C8_15D1C8 + (s32)D_3ADD6) ^ 1]();
}
