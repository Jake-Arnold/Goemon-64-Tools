typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed short s16; typedef signed int s32;
extern int func_8000E630_F230(float,u16,float *,float *);
int func_8000E68C_F28C(float radius,u16 yaw,u16 pitch,float *x,float *y,float *z){
func_8000E630_F230(radius,yaw,z,y);
pitch=(u16)(0x401-(pitch&0x3ff));
func_8000E630_F230(*z,pitch,x,z);
return 1;
}
