extern float D_08005424_6F2C84; extern char func_8021BB8C_5D711C,func_80034E8C_35A8C,func_08001AC8_6EF328;
#define F(p,t,n) (*(t*)((char*)(p)+(n)))
#define C(f) ((void(*)())&f)
void func_080019F8_6EF258(char *actor,char *model){
float v;
F(actor,unsigned,0x60)=0x80000220u;
F(actor,int,0x64)=0x4000;
F(actor,short,0x5e)=0x332;
C(func_8021BB8C_5D711C)(actor,1); v=D_08005424_6F2C84;

F(model,float,0x1c)=v;
F(model,float,0x20)=v;
F(model,float,0x24)=v;
F(actor,unsigned char,0x6c)=1;
F(actor,float,0xdc)=F(model,float,8);
F(actor,float,0xe0)=F(model,float,16);
switch(F(actor,unsigned int,0xd0)){case 0:case 2:F(actor,short,0xe4)=0;break;case 1:case 3:F(actor,short,0xe4)=0x200;break;}
C(func_80034E8C_35A8C)(&func_08001AC8_6EF328);
}