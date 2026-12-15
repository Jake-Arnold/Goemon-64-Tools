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
extern u8 D_8008CCC0_8D8C0[];
extern u16 **D_8005B6B0_5C2B0[];
extern void func_80007970_8570(u16 *,u16 *,u16);
void func_80008330_8F30(u8 index,u8 bank, u8 code, u8 slot, u8 range) {
    u8 i,h,l,start,end;
    start=range&15;
    end=(range&0xf0)>>4;
    switch(code) {
      case 0xfe:
        for(i=start;i<=end;i++)
            ((u16 *)((D_8008CCC0_8D8C0+index*0x250)+0x3b6b8))[(slot<<4)+(u32)i]=0;
        break;
      case 0xff: break;
      default:
        h=(code & 0xf0)>>4;
        l=(code & 0xf)<<4;

        FIELD((index*0x250+D_8008CCC0_8D8C0),u16 **,0x3b690)=&D_8005B6B0_5C2B0[bank][h][l];
        for(i=start;i<=end;i++)
            func_80007970_8570(FIELD((index*0x250+D_8008CCC0_8D8C0),u16 **,0x3b690)+i,&((u16 *)((index*0x250+D_8008CCC0_8D8C0)+((slot<<4)*2)+0x3b6b8))[i],1);
        break;
    }
}
