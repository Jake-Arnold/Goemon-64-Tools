typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_8003521C_35E1C,func_0800119C_6FC39C;
void func_080010A8_6FC2A8(char *a,char *m){
if(F(a,u16,0x8a)--)return;{
if(F(a,short,0xd8)--==0){

F(a,short,0xd8)=F(a,short,0xd0);
F(a,short,0xd2)=-F(a,short,0xd2);
F(a,short,0xd4)=-F(a,short,0xd4);
F(a,short,0xd6)=-F(a,short,0xd6);
F(a,short,0xda)=-F(a,short,0xda);

}
F(a,float,0x78)=(float)F(a,short,0xd2)/100.0;
F(a,float,0x7c)=(float)F(a,short,0xd4)/100.0;
F(a,float,0x80)=(float)F(a,short,0xd6)/100.0;
C(func_8003521C_35E1C)(&func_0800119C_6FC39C);
}
}