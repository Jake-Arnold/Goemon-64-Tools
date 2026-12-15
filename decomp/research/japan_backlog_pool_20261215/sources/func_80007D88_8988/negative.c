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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
extern u8 g_system[];
extern u16 **D_8005B930_5C530[];
extern void func_80007820_8420(u16 *,u16 *,u16);
void func_80007D88_8988(u8 bank, u8 code, u8 slot, u8 range) {
    u8 i,h,l,start,end;
    u16 *dest;
    start=range&15;
    end=(range&0xf0)>>4;
    switch(code){
      case 0xfd:
        for(i=start;i<=end;i++)
            ((u16 *)(g_system+0xc5d18))[(slot<<4)+(u32)i]=0;
        break;
      case 0xff: break;
      default:
        for(i=start;i<=end;i++)
        {
            u16 ***rows=&D_8005B930_5C530[bank];
            h=(code & 0xf0)>>4;
            l=(code & 0xf)<<4;
            dest=&((u16 *)(g_system+((slot<<4)*2)+0xc5d18))[i];
            func_80007820_8420((*rows)[h]+l+i,dest,1);
        }
        break;
    }
}
