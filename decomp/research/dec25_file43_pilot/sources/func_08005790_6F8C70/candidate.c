typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef signed int s32;typedef float f32;
#define F(p,t,k) (*(t*)((char*)(p)+(k)))
#define C(f) ((void(*)())&f)
#define I(f) ((int(*)())&f)
extern char func_800240DC_24CDC,func_8003521C_35E1C,func_8003D310_3DF10,func_8003F1D8_3FDD8,func_80216E1C_5D22EC,func_08005D18_6F91F8;
extern f32 D_08007CB8_6FB198;
extern f32 D_08007CBC_6FB19C;
extern f32 D_08007CC0_6FB1A0;
extern f32 D_08007CC4_6FB1A4;
extern f32 D_08007CC8_6FB1A8;
extern f32 D_08007CCC_6FB1AC;
extern f32 D_08007CD0_6FB1B0;
extern f32 D_08007CD4_6FB1B4;
extern f32 D_08007CD8_6FB1B8;
extern f32 D_08007CDC_6FB1BC;
extern f32 D_08007CE0_6FB1C0;
extern f32 D_08007CE4_6FB1C4;
extern f32 D_08007CE8_6FB1C8;
extern f32 D_08007CEC_6FB1CC;
extern f32 D_08007CF0_6FB1D0;
extern f32 D_08007CF4_6FB1D4;
void func_08005790_6F8C70(char *a,char *m){
 u8 k; f32 scale;
F(a,s16,0x5e)=0x312;
F(a,u32,0x60)=0x80000000;
F(a,s32,0x64)=2;
if(F(a,u8,0xd0)==8){
 C(func_80216E1C_5D22EC)(a,0);
scale=D_08007CB8_6FB198; F(a,u32,0x60)=0x80000000; F(a,u8,0x6c)=0;
F(m,f32,0x24)=scale;F(m,f32,0x20)=scale;F(m,f32,0x1c)=scale;
F(m,f32,8)=3.0f;F(m,f32,0xc)=604.0f;F(m,f32,0x10)=-540.0f;
if(I(func_800240DC_24CDC)(0x179)){if(F(a,u16,0xda)){if(!I(func_8003F1D8_3FDD8)()){C(func_8003D310_3DF10)(0xe2);}F(a,u16,0xda)=0;}}else{F(a,u32,0x68)|=2;}
}else{if(I(func_800240DC_24CDC)(F(a,u16,0xd4))){F(a,u32,0x68)|=2;return;}
C(func_80216E1C_5D22EC)(a,0);
k=F(a,u8,0xd0);F(a,u8,0x6c)=0;
if(k==0){
scale=D_08007CBC_6FB19C; F(m,f32,0x24)=scale;F(m,f32,0x20)=scale;F(m,f32,0x1c)=scale;
F(m,f32,8)=D_08007CC0_6FB1A0;
F(m,f32,0xC)=30.0f;
F(m,f32,0x10)=-136.0f;
}
else if(k==1){
scale=D_08007CC4_6FB1A4; F(m,f32,0x24)=scale;F(m,f32,0x20)=scale;F(m,f32,0x1c)=scale;
F(m,f32,8)=D_08007CC8_6FB1A8;
F(m,f32,0xC)=45.0f;
F(m,f32,0x10)=195.0f;
}
else if(k==2){
scale=D_08007CCC_6FB1AC; F(m,f32,0x24)=scale;F(m,f32,0x20)=scale;F(m,f32,0x1c)=scale;
F(m,f32,8)=72.0f;
F(m,f32,0xC)=46.0f;
F(m,f32,0x10)=3.0f;
}
else if(k==3){
scale=0.5f; F(m,f32,0x24)=scale;F(m,f32,0x20)=scale;F(m,f32,0x1c)=scale;
F(m,f32,8)=62.0f;
F(m,f32,0xC)=-70.0f;
F(m,f32,0x10)=272.0f;
}
else if(k==4){
scale=D_08007CD0_6FB1B0; F(m,f32,0x24)=scale;F(m,f32,0x20)=scale;F(m,f32,0x1c)=scale;
F(m,f32,8)=88.0f;
F(m,f32,0xC)=-70.0f;
F(m,f32,0x10)=-165.0f;
}
else if(k==5){
scale=D_08007CD4_6FB1B4; F(m,f32,0x24)=scale;F(m,f32,0x20)=scale;F(m,f32,0x1c)=scale;
F(m,f32,8)=D_08007CD8_6FB1B8;
F(m,f32,0xC)=-100.0f;
F(m,f32,0x10)=3.0f;
}
else if(k==7){
scale=D_08007CDC_6FB1BC; F(m,f32,0x24)=scale;F(m,f32,0x20)=scale;F(m,f32,0x1c)=scale;
F(m,f32,8)=-154.0f;
F(m,f32,0xC)=57.0f;
F(m,f32,0x10)=-73.0f;
}
else if(k==9){
scale=D_08007CE0_6FB1C0; F(m,f32,0x24)=scale; F(m,f32,0x20)=scale; F(m,f32,0x1c)=scale; F(m,f32,8)=D_08007CE4_6FB1C4; F(m,s16,0x14)=0x289; F(m,s16,0x16)=0x37F; F(m,f32,0xC)=-39.0f; F(m,f32,0x10)=-197.0f;
}
else if(k==10){
scale=D_08007CE8_6FB1C8; F(m,f32,0x24)=scale;F(m,f32,0x20)=scale;F(m,f32,0x1c)=scale;
F(m,f32,8)=137.0f;
F(m,f32,0xC)=67.0f;
F(m,f32,0x10)=-233.0f;
}
else if(k==11){
scale=0.5f; F(m,f32,0x24)=scale;F(m,f32,0x20)=scale;F(m,f32,0x1c)=scale;
F(m,f32,8)=-245.0f;
F(m,f32,0xC)=-11.0f;
F(m,f32,0x10)=-227.0f;
}
else if(k==12){
scale=0.5f; F(m,f32,0x24)=scale; F(m,f32,0x20)=scale; F(m,f32,0x1c)=scale; F(m,f32,8)=0.0f; F(m,f32,0xC)=152.0f; F(m,f32,0x10)=170.0f;
}
else if(k==13){
scale=0.5f; F(m,f32,0x24)=scale;F(m,f32,0x20)=scale;F(m,f32,0x1c)=scale;
F(m,f32,8)=D_08007CEC_6FB1CC;
F(m,f32,0xC)=D_08007CF0_6FB1D0;
F(m,f32,0x10)=-240.0f;
}
else if(k==14){
scale=0.5f; F(m,f32,0x24)=scale;F(m,f32,0x20)=scale;F(m,f32,0x1c)=scale;
F(m,f32,8)=-96.0f;
F(m,f32,0xC)=58.0f;
F(m,f32,0x10)=37.0f;
}
else if(k==15){
scale=0.5f; F(m,f32,0x24)=scale;F(m,f32,0x20)=scale;F(m,f32,0x1c)=scale;
F(m,f32,8)=-96.0f;
F(m,f32,0xC)=58.0f;
F(m,f32,0x10)=37.0f;
}
else if(k==16){
scale=0.5f; F(m,f32,0x24)=scale;F(m,f32,0x20)=scale;F(m,f32,0x1c)=scale;
F(m,f32,8)=466.0f;
F(m,f32,0xC)=-20.0f;
F(m,f32,0x10)=D_08007CF4_6FB1D4;
}
C(func_8003521C_35E1C)(&func_08005D18_6F91F8);
}}
