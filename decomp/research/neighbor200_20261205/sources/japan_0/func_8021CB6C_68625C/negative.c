typedef unsigned char u8;typedef unsigned int u32;
extern float D_8022F820_698F10,D_8022F824_698F14;
extern char func_08000224_6B12F4[],func_080004E8_6B43E8[];
void func_8021CB6C_68625C(u8 *a0,int state){u8 *p=a0+0x5C;u8 *child=*(u8 **)(a0+0x18);
if(state!=6){if(state==7){p[0x1]= 0x0;*(float*)(p+0x4)=D_8022F820_698F10;*(u32*)(child+0x2C)=(u32)(func_08000224_6B12F4+0x4C)+0x10000000;}}else{p[0x1]=0;*(float*)(p+0x4)=D_8022F824_698F14;*(u32*)(child+0x2C)=(u32)(func_080004E8_6B43E8+0x68)+0x10000000;}*(float*)(child+0x28)=0.0f;}
