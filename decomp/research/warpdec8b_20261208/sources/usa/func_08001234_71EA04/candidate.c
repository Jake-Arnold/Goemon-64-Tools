typedef unsigned char u8;
#define F(p,t,o) (*(t*)((char*)(p)+(o)))
extern char *D_8015C5C8_15D1C8;
extern char func_80034E08_35A08, func_08000DC4_71E594,func_800148F0_154F0,func_80011A38_12638;
extern void func_08000770_71DF40(void);
#define actor_create ((char *(*)(void*,void*,int))&func_80034E08_35A08)
#define allocate ((void*(*)(void*,int))&func_800148F0_154F0)
#define register_actor ((void(*)(void*,int))&func_80011A38_12638)
char *func_08001234_71EA04(void *parent,u8 a,u8 b,u8 c,u8 d,u8 e,u8 f) {
 char *actor,*p;
 actor=actor_create(parent,&func_08000DC4_71E594,0x3c); if(!actor) return 0;
 F(actor,short,0x22)=0;
 p=actor+0x5c;
 F(p,void*,0x3c)=allocate(D_8015C5C8_15D1C8+0xc7fa4,0xe10);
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
 func_08000770_71DF40();
 register_actor(actor,0xb);
 return actor;
}
