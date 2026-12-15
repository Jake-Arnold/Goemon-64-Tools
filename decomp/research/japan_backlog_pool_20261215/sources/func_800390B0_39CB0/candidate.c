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

typedef struct { u8 pad[4]; u8 level; u8 rest[171]; } Voice;
extern Voice D_80178300_178F00[];
extern u8 D_801789E4_1795E4;
u8 func_800390B0_39CB0(u8 mode) {
    u8 i,lowest,idx=14,ch;
    if(mode==1){
        idx=10;
        lowest=D_801789E4_1795E4;
        for(i=11;i<16;i++){
            if(lowest>=D_80178300_178F00[i].level) {
                idx=i;
                lowest=D_80178300_178F00[i].level;
            }
        }
    } else {
        lowest=255;
        for(i=14;i>=10;i-=2){
            ch=i;
            if(D_80178300_178F00[i].level<D_80178300_178F00[i+1].level) ch++;
            if(lowest>=D_80178300_178F00[ch].level){
                idx=i;
                lowest=D_80178300_178F00[ch].level;
            }
        }
    }
    return idx;
}
