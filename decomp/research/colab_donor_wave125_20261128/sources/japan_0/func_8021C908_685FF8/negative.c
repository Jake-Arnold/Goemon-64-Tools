typedef unsigned char u8;typedef unsigned int u32;
extern float D_8022F814_698F04,D_8022F818_698F08;
extern char func_08001718_6B5618[],func_08001B48_6B5A48[];
void func_8021C908_685FF8(u8 *a0,int state){u8 *p=a0+0x5C;u8 *child=*(u8 **)(a0+0x18);
if(state!=6){if(state==7){p[4]=1;*(float*)(p+8)=D_8022F814_698F04;*(u32*)(child+0x2C)=(u32)(func_08001718_6B5618+0x3C)+0x10000000;}}else{p[4]=0;*(float*)(p+8)=D_8022F818_698F08;*(u32*)(child+0x2C)=(u32)(func_08001B48_6B5A48+0x1C)+0x10000000;}*(float*)(child+0x28)=0.0f;
    *(volatile int *)0x80000000 = 1;
}
