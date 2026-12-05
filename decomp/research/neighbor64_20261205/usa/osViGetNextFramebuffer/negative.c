extern unsigned __osDisableInt(void);extern void __osRestoreInt(unsigned);typedef struct { short state; short pad; void *buffer; } VideoContext; extern VideoContext *D_8007A304_7AF04;
void *osViGetNextFramebuffer(void) { register unsigned flags; void *buffer; flags=__osDisableInt(); buffer=D_8007A304_7AF04->buffer; __osRestoreInt(flags); return (char*)buffer+4; }
