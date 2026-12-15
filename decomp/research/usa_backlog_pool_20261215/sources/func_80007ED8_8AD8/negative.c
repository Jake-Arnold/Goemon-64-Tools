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
void func_80007ED8_8AD8(u8 bank, u8 code, u8 slot, u8 range) {
    u8 i,h,l,start,end;
    u16 *dest;
    start=range&15;
    end=(range&0xf0)>>4;
    switch(code){
      case 0xfd:
        for(i=start;i<=end;i++)
            ((u16 *)(D_8008CCC0_8D8C0+0xc5d18))[(slot<<4)+(u32)i]=0;
        break;
      case 0xff: break;
      default:
        for(i=start;i<=end;i++)
        {
            u16 ***rows=&D_8005B6B0_5C2B0[bank];
            h=(code & 0xf0)>>4;
            l=(code & 0xf)<<4;
            dest=&((u16 *)(D_8008CCC0_8D8C0+((slot<<4)*2)+0xc5d18))[i];
            func_80007970_8570((*rows)[h]+l+i,dest,1);
        }
        break;
    }
}
