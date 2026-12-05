extern void alFilterNew(void*,void*,void*,int);
 extern void *alHeapDBAlloc(void*,int,void*,int,int);
 typedef int I;
 typedef short H;
 typedef float F;
 typedef void *P;

 extern void alResamplePull(void);
 extern void alResampleParam(void);

void alResampleNew(void *v,void *heap) {
alFilterNew(v,alResamplePull,alResampleParam,1);
*(P*)((char*)v+20)=alHeapDBAlloc(0,0,heap,1,32);
*(I*)((char*)v+36)=1;
*(I*)((char*)v+48)=0;
*(I*)((char*)v+28)=0;
*(I*)((char*)v+40)=0;
*(I*)((char*)v+44)=0;
*(F*)((char*)v+32)=0.0f;
*(F*)((char*)v+24)=1.0f;
}

