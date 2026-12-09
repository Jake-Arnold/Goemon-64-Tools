#include <ultra64.h>
typedef void (*ModeFunc)(void);
typedef struct Dispatch { ModeFunc funcs[2]; } Dispatch;
extern Dispatch D_801DC360_6AE340;
extern u8 *g_system_ptr;
extern u8 D_3ADD6[];
void func_801D0B90_6A2B70(void) {
    Dispatch modes = D_801DC360_6AE340;
    modes.funcs[*(g_system_ptr + (s32)D_3ADD6) ^ 1]();
}
