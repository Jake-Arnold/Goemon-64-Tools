typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_80035020_35C20;extern char *D_801FC628_5B8538;extern char func_80012940_13540,func_80012878_13478,func_8003521C_35E1C,func_08001068_6FFA98;
void func_08000FAC_6FF9DC(char *actor,void *unused){
char *state;
F(actor,u32,0xe0)=F(D_801FC628_5B8538,u32,0x2c)&0x8ffffffe;
state=actor+0xd0;
F(state,int,0x14)=I(func_80012940_13540)(actor,0);
if(!F(state,int,0x14)){
C(func_80035020_35C20)();
}else{
C(func_80012878_13478)(F(state,int,0x14),F(state,int,0x10));
F(D_801FC628_5B8538,u8,0x64)=1;
F(state,int,4)=59;
C(func_8003521C_35E1C)(&func_08001068_6FFA98);
}}