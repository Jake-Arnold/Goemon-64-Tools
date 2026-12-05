extern unsigned __osDisableInt(void); extern void __osRestoreInt(unsigned);
typedef struct { int type; unsigned control; } Mode; typedef struct { unsigned short state,count; void *buffer; Mode *mode; unsigned features; void *queue,*msg; char pad[0xc]; float yScale; } VideoContext; extern VideoContext *D_8007A304_7AF04;
void osViSetEvent(void *queue, void *message, unsigned count) { register unsigned mask; mask=__osDisableInt(); D_8007A304_7AF04->queue=queue; D_8007A304_7AF04->msg=message; D_8007A304_7AF04->count=count+1; __osRestoreInt(mask); }
