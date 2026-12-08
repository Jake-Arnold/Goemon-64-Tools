typedef unsigned char u8;
#define F(p,t,o) (*(t*)((char*)(p)+(o)))
extern char func_08000000_73E170, func_080004D8_73E648, func_8021B3BC_5D694C, allocator, init, clean;
extern float D_08001D0C_73FE7C;
extern char *g_system_ptr;
#define spawn ((char *(*)(void*,void*,int,int))&func_08000000_73E170)
#define play ((void (*)(void*,int,float,int))&func_8021B3BC_5D694C)
#define alloc ((void *(*)(char*,int))&allocator)
#define setup ((void (*)(void*,int))&init)
#define freeactor ((void (*)(void*))&clean)
char *func_080006E0_73E850(void *parent,float x,float y,float z) {
 char *actor,*step,*obj; float k;
 
 actor=spawn(parent,&func_080004D8_73E648,0,0x4d);
 
 step=actor+0xD0;
 obj=F(actor,char*,0x18);
 
 F(actor,short,0x5e)=0x353;
 F(actor,int,0x60)=0x221;
 play(actor,0,0.25f,1); k=D_08001D0C_73FE7C;
F(step,short,6)=-1;
F(obj,float,0x1C)=k;
F(obj,float,0x20)=k;
F(obj,float,0x24)=k;
F(obj,float,8)=x;
F(obj,float,0x0C)=y;
F(obj,float,0x10)=z;
F(obj,short,0x16)=0x300;
return actor;
}
