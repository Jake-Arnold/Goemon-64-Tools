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
extern void func_80005264_5E64(u32,u8 *,u32);
extern void func_800395DC_3A1DC(u8,u16,u8);
extern u8 D_80073D8C_7498C,D_80074C10_75810[],D_80074C18_75818[][4],D_80178E08_179A08[];
extern u32 D_80073DB8_749B8[], D_80073F34_74B34[];
extern u16 D_801780FC_178CFC;
void func_800394EC_3A0EC(void) {
    s32 i;
    u8 *dst=D_80178E08_179A08;
    s32 list=D_80073D8C_7498C-1;
    u16 id; u32 start,end,size;
    for(i=0;i<D_80074C10_75810[list];i++) {
        id=D_80074C18_75818[list][i]-16;
        size=D_80073F34_74B34[id]-D_80073DB8_749B8[id];
        func_80005264_5E64(D_80073DB8_749B8[id],dst,size);
        dst+=0x1810;
    }
    func_800395DC_3A1DC(0,D_801780FC_178CFC,5);
    D_801780FC_178CFC=0;
}
