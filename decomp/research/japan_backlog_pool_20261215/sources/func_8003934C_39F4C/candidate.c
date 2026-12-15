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
extern void func_80039428_3A028(u16,u8);
extern void func_800394EC_3A0EC(void);
extern u8 D_80073D8C_7498C,D_80161DC4_1629C4,D_801780D4_178CD4,D_801780FE_178CFE,D_80074C2E_7582E[][4],D_80178E08_179A08[];
extern u32 D_80073DB8_749B8[], D_80073F34_74B34[];
extern u16 D_801780FC_178CFC;
void func_8003934C_39F4C(void) {
    u16 id;
    if(--D_801780FE_178CFE==0) {
        if (D_80161DC4_1629C4) {
            D_801780FE_178CFE=1;
            return;
        }
        id=D_801780FC_178CFC-16;
        D_801780D4_178CD4=D_801780FC_178CFC;
        D_80073D8C_7498C=D_80074C2E_7582E[id][0];
        if(D_80073D8C_7498C) {
            func_800394EC_3A0EC();
            return;
        }
        func_80005264_5E64(D_80073DB8_749B8[id],D_80178E08_179A08,D_80073F34_74B34[id]-D_80073DB8_749B8[id]);
        func_80039428_3A028(D_801780FC_178CFC,5);
        D_801780FC_178CFC=0;
    }
}
