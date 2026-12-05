#include "m2c_types.h"
extern u32 __osDisableInt(void);
 extern void __osRestoreInt(u32);
 extern u32 __OSGlobalIntMask;

void __osResetGlobalIntMask(u32 mask){
 register u32 prior=__osDisableInt();
 __OSGlobalIntMask &= ~(mask & ~0x403);
 __osRestoreInt(prior);
 }
