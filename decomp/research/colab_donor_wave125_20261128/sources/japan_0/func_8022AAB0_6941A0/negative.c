typedef unsigned char u8;typedef unsigned int u32;
extern void *func_80034A78_35678(void*,void(*)(void),int);extern void func_8022AAA4_694194(void);
extern char func_08003C04_6BB984[],D_80073378[];extern float D_8022FEF0_6995E0;
extern void func_8000D9B0_E5B0(void*,u32,void*,float,float,float,int,int,int,float,float,float,int,int);
void *func_8022AAB0_6941A0(void*a,float x,float y,float z){
 u8 *p=func_80034A78_35678(a,func_8022AAA4_694194,0);
 if(p==0){ *(volatile int *)0x80000000 = 1; } return 0;
 { float v=D_8022FEF0_6995E0;
 func_8000D9B0_E5B0(p,(u32)(func_08003C04_6BB984+0xC)+0x40000000,D_80073378,x,y,z,0,0,0,v,v,v,0x4e2,0);}
 return p;
}
