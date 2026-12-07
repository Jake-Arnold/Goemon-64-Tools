typedef unsigned char u8;typedef unsigned int u32;
extern void *func_80034A78_35678(void*,void(*)(void),int);extern void func_80222F18_68C608(void);
extern char D_80175A0[],D_80073378[];extern float D_8022FB18_699208;
extern void func_8000D9B0_E5B0(void*,u32,void*,float,float,float,int,int,int,float,float,float,int,int);
void *func_80222F34_68C624(void*a,float x,float y,float z){
 u8 *p=func_80034A78_35678(a,func_80222F18_68C608,0);
 if(p==0)return 0;
 { float v=D_8022FB18_699208;
 func_8000D9B0_E5B0(p,(u32)(D_80175A0)+0x40000000,D_80073378,x,y,z,0x100,0,0,v,v,0.0f,0x4E1,0);}
 return p;
}
