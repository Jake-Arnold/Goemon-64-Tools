typedef unsigned char u8;typedef unsigned int u32;
extern void *func_80034A78_35678(void*,void(*)(void),int);extern void func_802220EC_68B7DC(void);
extern char func_08001450_6B91D0[],D_8022F050_698740[];extern float D_8022FAF4_6991E4;
extern void *func_8000D9B0_E5B0(void*,u32,void*,float,float,float,int,int,int,float,float,float,int,int);
void *func_8022230C_68B9FC(void*a,float x,float y,float z){
 u8 *p=func_80034A78_35678(a,func_802220EC_68B7DC,0);
 if(p==0)return 0;
 { float v=D_8022FAF4_6991E4;
 *(void **)(p+0x7c)=func_8000D9B0_E5B0(p,(u32)(func_08001450_6B91D0 + 0x180)+0x10000000,D_8022F050_698740,x,y,z,0,0,0,v,v,0.0f,0x4E1,0);}
 return p;
}
