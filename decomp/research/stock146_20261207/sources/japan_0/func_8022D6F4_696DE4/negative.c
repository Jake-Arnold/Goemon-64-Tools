typedef unsigned char u8;typedef unsigned int u32;
extern void *func_80034A78_35678(void*,void(*)(void),int);extern void func_8022D6E8_696DD8(void);
extern char func_080049AC_6C8B6C[],D_80073400_74000[];extern float D_80230044_699734;
extern void func_8000D9B0_E5B0(void*,u32,void*,float,float,float,int,int,int,float,float,float,int,int);
void *func_8022D6F4_696DE4(void*a,float x,float y,float z){
 u8 *p=func_80034A78_35678(a,func_8022D6E8_696DD8,0);
 if(p==0)return 0;
 { float v=D_80230044_699734;
 func_8000D9B0_E5B0(p,(u32)(func_080049AC_6C8B6C + 0xC4)+0x40000000,D_80073400_74000,x,y,z,0,0x300,0,v,v,0.0f,0x4E3,0);}
 return p;
}
