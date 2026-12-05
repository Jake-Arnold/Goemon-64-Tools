#include "m2c_types.h"
extern u32 __osDisableInt(void); extern void __osRestoreInt(u32); extern u32 __OSGlobalIntMask;
void __osSetGlobalIntMask(u32 mask){ register u32 prior=__osDisableInt(); __OSGlobalIntMask |= mask; __osRestoreInt(prior); }
