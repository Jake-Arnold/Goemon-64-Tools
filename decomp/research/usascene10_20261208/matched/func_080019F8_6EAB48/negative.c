extern float D_08005424_6EE574; extern char func_80216E1C_5D22EC,func_8003521C_35E1C,func_08001AC8_6EAC18;
#define F(p,t,n) (*(t*)((char*)(p)+(n)))
#define C(f) ((void(*)())&f)
void func_080019F8_6EAB48(char *actor,char *model){
float v;
F(actor,unsigned,0x60)=0x80000220u;
F(actor,int,0x64)=0x4000;
F(actor,short,0x5e)=0x332;
C(func_80216E1C_5D22EC)(actor,1); v=D_08005424_6EE574;

F(model,float,0x1c)=v;
F(model,float,0x20)=v;
F(model,float,0x24)=v;
F(actor,unsigned char,0x6c)=1;
F(actor,float,0xdc)=F(model,float,8);
F(actor,float,0xe0)=F(model,float,16);
switch(F(actor,unsigned int,0xd0)){case 0:case 2:F(actor,short,0xe4)=0;break;case 1:case 3:F(actor,short,0xe4)=0x200;break;}
C(func_8003521C_35E1C)(&func_08001AC8_6EAC18);
}