typedef unsigned char u8;
#define F(p,t,o) (*(t*)((char*)(p)+(o)))
extern char *g_system_ptr;
extern char func_80034A78_35678, func_08000DB0_722A40,func_80014480_15080,func_800115C4_121C4;
extern void func_0800075C_7223EC(void);
#define actor_create ((char *(*)(void*,void*,int))&func_80034A78_35678)
#define allocate ((void*(*)(void*,int))&func_80014480_15080)
#define register_actor ((void(*)(void*,int))&func_800115C4_121C4)
char *func_08001220_722EB0(void *parent,u8 a,u8 b,u8 c,u8 d,u8 e,u8 f) {
 char *actor,*p;
 actor=actor_create(parent,&func_08000DB0_722A40,0x3c); if(!actor) return 0;
 F(actor,short,0x22)=0;
 p=actor+0x5c;
 F(p,void*,0x3c)=allocate(g_system_ptr+0xc7fa4,0xe20);
 F(p,u8,0x34)=a;
F(p,u8,0x35)=b;
F(p,u8,0x36)=c;
F(p,u8,0x37)=d;
F(p,u8,0x38)=e;
F(p,u8,0x39)=f;
 F(p,float,0x1C)=0.0f;
F(p,float,0x28)=1.0f;
F(p,float,4)=8.0f;
F(p,float,0x10)=16.0f;
 func_0800075C_7223EC();
 register_actor(actor,0xb);
 return actor;
}
