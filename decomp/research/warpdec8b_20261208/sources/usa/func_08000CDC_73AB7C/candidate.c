typedef unsigned char u8;
#define F(p,t,o) (*(t*)((char*)(p)+(o)))
extern char func_08000000_739EA0, func_080007A8_73A648, func_8021B3BC_5D694C, func_800148F0_154F0, func_08000BA4_73AA44, func_08000AD0_73A970;
extern float D_08001D10_73BBB0;
extern char *D_8015C5C8_15D1C8;
#define spawn ((char *(*)(void*,void*,int,int))&func_08000000_739EA0)
#define play ((void (*)(void*,int,float,int))&func_8021B3BC_5D694C)
#define alloc ((void *(*)(char*,int))&func_800148F0_154F0)
#define setup ((void (*)(void*,int))&func_08000BA4_73AA44)
#define freeactor ((void (*)(void*))&func_08000AD0_73A970)
char *func_08000CDC_73AB7C(void *parent,float x,float y,float z) {
 char *actor,*step,*obj; float k;
 
 actor=spawn(parent,&func_080007A8_73A648,0,0x4d);
 if (!actor) return 0;
 step=actor+0xD0;
 obj=F(actor,char*,0x18);
 F(step,void*,0x14)=alloc(D_8015C5C8_15D1C8+0xc7fa4,0x30); if (!F(step,void*,0x14)) {freeactor(actor); return 0;}
 F(actor,short,0x5e)=0x310;
 F(actor,int,0x60)=0x221;
 setup(actor,0); k=D_08001D10_73BBB0;
F(obj,float,0x1C)=k;
F(obj,float,0x20)=k;
F(obj,float,0x24)=k;
F(obj,float,8)=x;
F(obj,float,0xc)=y;
F(obj,float,0x10)=z;
F(obj,short,0x16)=0x300;
F(obj,u8,5)++;
return actor;
}
