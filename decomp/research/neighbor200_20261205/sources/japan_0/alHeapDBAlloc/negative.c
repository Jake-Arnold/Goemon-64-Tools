typedef struct { unsigned char *base,*cur; int len; } Heap;
void *alHeapDBAlloc(unsigned char *file,int line,Heap *h,int num,int size) { void *ptr=0;unsigned bytes=num*(size+1); bytes=(bytes+15)&~15;if(h->cur+bytes <= h->base+h->len) { ptr=h->cur; h->cur+=bytes;} return ptr; }
