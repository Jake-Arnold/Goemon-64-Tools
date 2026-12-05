extern int __osPiDevMgr; extern void *D_8007EE88_7FA88;
void *osPiGetCmdQueue(void) { if (!__osPiDevMgr) return 0; return D_8007EE88_7FA88; }
