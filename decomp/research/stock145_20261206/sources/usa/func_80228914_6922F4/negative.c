typedef unsigned char u8;typedef unsigned int u32;
extern void *func_80034E08_35A08(void*,void(*)(void),int);extern void func_80228908_6922E8(void);
extern char func_080049A4_6B7C44[],D_8006D920_6E520[];extern float D_8022B264_694C44;
extern void func_8000DBF0_E7F0(void*,u32,void*,float,float,float,int,int,int,float,float,float,int,int);
void *func_80228914_6922F4(void*a,float x,float y,float z){
 u8 *p=func_80034E08_35A08(a,func_80228908_6922E8,0);
 if(p==0)return 0;
 { float v=D_8022B264_694C44;
 func_8000DBF0_E7F0(p,(u32)(func_080049A4_6B7C44 + 0xCC)+0x40000000,D_8006D920_6E520,x,y,z,0,0x300,0,v,v,0.0f,0x4E3,0);}
 return p;
}
