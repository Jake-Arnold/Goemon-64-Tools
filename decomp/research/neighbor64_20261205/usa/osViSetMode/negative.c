extern unsigned __osDisableInt(void); extern void __osRestoreInt(unsigned);
typedef struct { int type; unsigned control; } Mode; typedef struct { unsigned short state,count; void *buffer; Mode *mode; unsigned features; void *queue,*msg; char pad[0xc]; float yScale; } VideoContext; extern VideoContext *D_8007A304_7AF04;
void osViSetMode(Mode *mode) { register unsigned mask; mask=__osDisableInt(); D_8007A304_7AF04->mode=mode; D_8007A304_7AF04->state=2; D_8007A304_7AF04->features=D_8007A304_7AF04->mode->control; __osRestoreInt(mask); }
