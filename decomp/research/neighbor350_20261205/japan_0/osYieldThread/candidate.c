#include "m2c_types.h"
extern u32 __osDisableInt(void);
 extern void __osRestoreInt(u32);
 extern u32 __OSGlobalIntMask;

extern void *__osRunningThread;
 extern void *__osRunQueue;
 extern void __osEnqueueAndYield(void**);
 void osYieldThread(void){
register u32 prior=__osDisableInt();
 M2C_FIELD(__osRunningThread,u16*,0x10)=2;
 __osEnqueueAndYield(&__osRunQueue);
 __osRestoreInt(prior);
 }
