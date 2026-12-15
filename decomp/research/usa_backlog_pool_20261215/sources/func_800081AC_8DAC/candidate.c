typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

extern u16 **D_8005B6B0_5C2B0[];
extern s32 func_800079C0_85C0(u8 *,u16 *);
void func_800081AC_8DAC(u8 *p,u8 bank,u8 code) {
    u8 i,h,l;
    switch(code){
      case 0xfe:
        for(i=0;i<16;i++)
            FIELD(p,u16 **,0x38)[i]=0;
        break;
      case 0xff: break;
      default:
        h=(code & 0xf0)>>4;
        l=(code & 0xf)<<4;
        func_800079C0_85C0(p,&D_8005B6B0_5C2B0[bank][h][l]);
        break;
    }
}
