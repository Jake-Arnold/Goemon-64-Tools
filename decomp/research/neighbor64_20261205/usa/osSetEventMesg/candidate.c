extern unsigned __osDisableInt(void); extern void __osRestoreInt(unsigned);
typedef struct {void* queue; void *message;} Event; extern Event D_801C8B20_1C9720[];
void osSetEventMesg(unsigned event, void *queue, void *message) { register unsigned mask; Event *entry; mask=__osDisableInt(); entry=&D_801C8B20_1C9720[event]; entry->queue=queue; entry->message=message; __osRestoreInt(mask); }
