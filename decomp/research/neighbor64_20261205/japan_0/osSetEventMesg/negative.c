typedef unsigned int u32; typedef unsigned short u16; typedef unsigned char u8;
extern u32 __osDisableInt(void); extern void __osRestoreInt(u32);
typedef struct { void *queue, *message; } EventSlot;
extern EventSlot D_801CE250_1CEE50[];
void osSetEventMesg(u32 event,void *q,void *m) { register u32 old = __osDisableInt(); EventSlot *entry; entry = &D_801CE250_1CEE50[event]; entry->queue=q; entry->message=q; __osRestoreInt(old); }
