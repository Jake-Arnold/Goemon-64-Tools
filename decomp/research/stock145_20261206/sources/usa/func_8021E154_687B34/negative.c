typedef unsigned char u8;typedef unsigned int u32;
extern void *func_80034E08_35A08(void*,void(*)(void),int);extern void func_8021E138_687B18(void);
extern char D_80175A0[],D_8006D898[];extern float D_8022AD38_694718;
extern void func_8000DBF0_E7F0(void*,u32,void*,float,float,float,int,int,int,float,float,float,int,int);
void *func_8021E154_687B34(void*a,float x,float y,float z){
 u8 *p=func_80034E08_35A08(a,func_8021E138_687B18,0);
 if(p==0)return 0;
 { float v=D_8022AD38_694718;
 func_8000DBF0_E7F0(p,(u32)(D_80175A0)+0x40000000,D_8006D898,x,y,z,0x100,0,0,v,v,0.0f,0x4E1,0);}
 return p;
}
