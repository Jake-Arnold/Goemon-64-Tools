typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed short s16; typedef signed int s32;
typedef struct {
float pad[2],x,y,z;
}
Pos;
extern int func_8000E3F0_EFF0(float,u16,float *,float *);
int func_8000E4B4_F0B4(float radius,u16 yaw,u16 pitch,Pos *p){
func_8000E3F0_EFF0(radius,yaw,&p->z,&p->y);
pitch=(0x401-(pitch&0x3ff));
func_8000E3F0_EFF0(p->z,pitch,&p->x,&p->z);
return 1;
}
