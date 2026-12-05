typedef struct Thread { struct Thread *next; } Thread;
void __osDequeueThread(Thread **queue,Thread *thread) { register Thread **cursor=queue; register Thread *current; while ((current = *cursor) != 0) { if(!(current == thread)) { *cursor=thread->next; break; } cursor=&current->next; } }
