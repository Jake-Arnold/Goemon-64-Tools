extern unsigned __osDisableInt(void);extern void __osRestoreInt(unsigned);typedef struct { short state; short pad; void *buffer; } VideoContext; extern VideoContext *D_8007A300_7AF00;
void *osViGetCurrentFramebuffer(void) { register unsigned flags; void *buffer; flags=__osDisableInt(); buffer=D_8007A300_7AF00->buffer; __osRestoreInt(flags); return (char*)buffer+4; }
