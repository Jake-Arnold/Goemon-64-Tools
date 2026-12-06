typedef unsigned char u8;typedef unsigned int u32;
extern void *func_80034E08_35A08(void*,void(*)(void),int);extern void func_8021D30C_686CEC(void);
extern char func_080014B4_6B4754[],D_8022A270_693C50[];extern float D_8022AD14_6946F4;
extern void *func_8000DBF0_E7F0(void*,u32,void*,float,float,float,int,int,int,float,float,float,int,int);
void *func_8021D52C_686F0C(void*a,float x,float y,float z){
 u8 *p=func_80034E08_35A08(a,func_8021D30C_686CEC,0);
 if(p==0)return 0;
 { float v=D_8022AD14_6946F4;
 *(void **)(p+0x7c)=func_8000DBF0_E7F0(p,(u32)(func_080014B4_6B4754 + 0x11C)+0x10000000,D_8022A270_693C50,x,y,z,0,0,0,v,v,0.0f,0x4E1,0);}
 return p;
}
