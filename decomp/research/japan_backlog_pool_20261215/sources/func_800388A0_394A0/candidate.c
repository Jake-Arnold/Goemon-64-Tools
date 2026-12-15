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

extern u8 D_801CCE61_1CDA61, D_801780D5_178CD5;
extern u32 D_801780D8_178CD8[];
void func_800388A0_394A0(u16 id, u8 level, u8 flags) {
    s32 i;
    u32 code;
    if(id) {
        D_801CCE61_1CDA61=255;
        if(!level||level>=128)
            code=id;
        else
            code=id+(level<<16);
        if(flags)
            code|=(u32)flags<<24;
        if(D_801780D5_178CD5<8) {
            if(D_801780D5_178CD5){
                for (i=0;i<D_801780D5_178CD5;i++){
                    if(id==(D_801780D8_178CD8[i]&65535)){
                        D_801CCE61_1CDA61=0;
                        return;
                    }
                }
            }
            D_801780D8_178CD8[D_801780D5_178CD5]=code;
            D_801780D5_178CD5++;
        }
        D_801CCE61_1CDA61=0;
    }
}
