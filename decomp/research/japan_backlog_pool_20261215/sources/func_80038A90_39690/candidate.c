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
extern void alSynSetPan(s32,u8 *,u8);
extern s32 alGlobals;
extern u16 D_8017EE10_17FA10,D_8017EE12_17FA12,D_8017EE14_17FA14;
extern u8 D_80178140_178D40[],D_80178300_178F00[],*D_80178E00_179A00;
#define V(T,n) FIELD(D_80178E00_179A00,T *,n)
void func_80038A90_39690(void) {
    s32 i;
    for (i=0;i<16;i++){
        D_80178E00_179A00 = D_80178300_178F00+i*0xb0;
        if(D_8017EE10_17FA10==(V(s32,0)&0x7fff)){
            if(D_8017EE12_17FA12!=V(u16,0xae)){
                V(u8,6)|=1;
                V(u16,0xae)=D_8017EE12_17FA12;
            }
            if(D_8017EE14_17FA14!=(V(u16,0x58)&0x7f00)){
                V(u8,6)|=1;
                V(u16,0x58)=D_8017EE14_17FA14|0x8000;
                alSynSetPan(alGlobals,D_80178140_178D40+i*0x1c,D_8017EE14_17FA14>>8);
            }
        }
    }
    D_8017EE10_17FA10=0;
}
