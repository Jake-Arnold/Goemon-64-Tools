typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_80034C90_35890;extern char *D_80201538_5BD508;extern char func_800124D0_130D0,func_80012408_13008,func_80034E8C_35A8C,func_08001068_704068;
void func_08000FAC_703FAC(char *actor,void *unused){
char *state;
F(actor,u32,0xe0)=F(D_80201538_5BD508,u32,0x2c)&0x8ffffffe;
state=actor+0xd0;
F(state,int,0x14)=I(func_800124D0_130D0)(actor,0);
if(!F(state,int,0x14)){
C(func_80034C90_35890)();
}else{
C(func_80012408_13008)(F(state,int,0x14),F(state,int,0x10));
F(D_80201538_5BD508,u8,0x64)=1;
F(state,int,4)=60;
C(func_80034E8C_35A8C)(&func_08001068_704068);
}}