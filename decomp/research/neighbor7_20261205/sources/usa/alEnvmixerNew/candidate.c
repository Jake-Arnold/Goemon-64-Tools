extern void alFilterNew(void*,void*,void*,int);
 extern void *alHeapDBAlloc(void*,int,void*,int,int);
 typedef int I;
 typedef short H;
 typedef float F;
 typedef void *P;

 extern void alEnvmixerPull(void);
 extern void alEnvmixerParam(void);

void alEnvmixerNew(void *v,void *heap) {
alFilterNew(v,alEnvmixerPull,alEnvmixerParam,4);
*(P*)((char*)v+20)=alHeapDBAlloc(0,0,heap,1,80);
*(I*)((char*)v+56)=1;
*(I*)((char*)v+72)=0;
*(H*)((char*)v+26)=1;
*(H*)((char*)v+40)=1;
*(H*)((char*)v+46)=1;
*(H*)((char*)v+28)=1;
*(H*)((char*)v+30)=1;
*(H*)((char*)v+32)=0;
*(H*)((char*)v+34)=0;
*(H*)((char*)v+38)=1;
*(H*)((char*)v+36)=0;
*(I*)((char*)v+48)=0;
*(I*)((char*)v+52)=0;
*(H*)((char*)v+24)=0;
*(I*)((char*)v+60)=0;
*(I*)((char*)v+64)=0;
*(I*)((char*)v+68)=0;
}

