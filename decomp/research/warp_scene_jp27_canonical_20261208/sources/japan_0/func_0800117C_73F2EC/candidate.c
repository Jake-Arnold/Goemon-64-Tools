typedef unsigned char u8;
#define F(p,t,o) (*(t*)((char*)(p)+(o)))
extern char func_08000000_73E170, func_08000DF8_73EF68, func_8021B3BC_5D694C, func_80014480_15080, func_080010E8_73F258, func_08001064_73F1D4;
extern float D_08001D14_73FE84;
extern char *g_system_ptr;
#define spawn ((char *(*)(void*,void*,int,int))&func_08000000_73E170)
#define play ((void (*)(void*,int,float,int))&func_8021B3BC_5D694C)
#define alloc ((void *(*)(char*,int))&func_80014480_15080)
#define setup ((void (*)(void*,int))&func_080010E8_73F258)
#define freeactor ((void (*)(void*))&func_08001064_73F1D4)
char *func_0800117C_73F2EC(void *parent,float x,float y,float z) {
 char *actor,*step,*obj; float k;
 
 actor=spawn(parent,&func_08000DF8_73EF68,0,0x4d);
 if (!actor) return 0;
 step=actor+0xD0;
 obj=F(actor,char*,0x18);
 F(step,void*,0x14)=alloc(g_system_ptr+0xc7fa4,0x30); if (!F(step,void*,0x14)) {freeactor(actor); return 0;}
 F(actor,short,0x5e)=0x30f;
 F(actor,int,0x60)=0x221;
 setup(actor,0); k=D_08001D14_73FE84;
F(obj,float,0x1C)=k;
F(obj,float,0x20)=k;
F(obj,float,0x24)=k;
F(obj,float,8)=x;
F(obj,float,0xc)=y;
F(obj,float,0x10)=z;
F(obj,short,0x16)=0x120;
F(obj,u8,5)++;
return actor;
}
