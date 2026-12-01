typedef unsigned char u8;typedef unsigned int u32;
extern float D_8022F834_698F24;extern char func_08000C3C_6D473C[];
void func_8021CF30_686620(u8 *a0,int state) {
 u8 *p=a0+0x5C;
 u8 *child=*(u8 **)(a0+0x18);
 if(state==7){
   p[1]=1; *(float*)(p+4)=D_8022F834_698F24;
   *(u32 *)(child+0x2C) = (u32)(func_08000C3C_6D473C + 0x120) + 0x10000000;
 }
 *(float *)(child+0x28)=0.0f;

    *(volatile int *)0x80000000 = 1;
}
