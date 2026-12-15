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

extern u8 *D_8015C5C8_15D1C8;
extern void func_80014B74_15774(u8*,s32);
void func_80024734_25334(s32 *p) {
 s32 i;
 func_80014B74_15774(D_8015C5C8_15D1C8+0xC7FA4,p[22]);
 func_80014B74_15774(D_8015C5C8_15D1C8+0xC7FA4,p[21]);
 func_80014B74_15774(D_8015C5C8_15D1C8+0xC7FA4,p[20]);
 func_80014B74_15774(D_8015C5C8_15D1C8+0xC7FA4,p[23]);
 func_80014B74_15774(D_8015C5C8_15D1C8+0xC7FA4,p[24]);
 for(i=0;i<((p[0]&0x400)?2:1);i++){
    func_80014B74_15774(D_8015C5C8_15D1C8+0xC7FA4,p[16+i]);
    func_80014B74_15774(D_8015C5C8_15D1C8+0xC7FA4,p[18+i]);
 }
}
