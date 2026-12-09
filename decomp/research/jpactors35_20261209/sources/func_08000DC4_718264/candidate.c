typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern void func_08000F40_7183E0(char*,int,float);extern int func_08001294_718734(char*,float);extern char func_80038838_39438,func_80034E8C_35A8C,func_08000EB4_718354,func_80023D9C_2499C,func_80023D48_24948,func_08000F00_7183A0;
void func_08000DC4_718264(char *a,char *m){
if(!(F(a,u16,0x8a)++&1))func_08000F40_7183E0(a,F(a,u16,0xd8),F(a,float,0xd0));
if(F(a,u16,0xd4)==1 && !func_08001294_718734(a,F(a,float,0xd0))){
C(func_80038838_39438)((u16)(0x8000+F(a,u16,0xd8)));
C(func_80034E8C_35A8C)(&func_08000EB4_718354);
}else if(I(func_80023D9C_2499C)(0x36)){
F(a,u16,0x8a)=150;C(func_80023D48_24948)(0x36);
C(func_80034E8C_35A8C)(&func_08000F00_7183A0);
}
}