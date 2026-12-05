extern void alFilterNew(void*,void*,void*,int);
 extern void *alHeapDBAlloc(void*,int,void*,int,int);
 typedef int I;
 typedef short H;
 typedef float F;
 typedef void *P;

 extern void alAdpcmPull(void);
 extern void alLoadParam(void);

void alLoadNew(void *v,void *(*dma)(void *),void *heap) { return; 
alFilterNew(v,alAdpcmPull,alLoadParam,0);
*(P*)((char*)v+20)=alHeapDBAlloc(0,0,heap,1,32);
*(P*)((char*)v+24)=alHeapDBAlloc(0,0,heap,1,32);
*(P*)((char*)v+48)=dma((char*)v+52);
*(I*)((char*)v+60)=0;
*(I*)((char*)v+64)=1;
*(I*)((char*)v+68)=0;
}

