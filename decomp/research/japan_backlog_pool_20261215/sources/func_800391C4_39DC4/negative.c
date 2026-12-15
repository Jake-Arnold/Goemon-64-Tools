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

typedef struct { u8 n,state,tempo,mode,value,pad[3]; u8 **streams; } Sequence;
typedef struct { u8 count,kind,unk,bank; } Info;
typedef struct { u8 count,kind; u8 **streams; } Source;
extern Info D_80074C2C_7582C[];
extern Source D_80074DA8_759A8[];
extern Sequence D_801780C8_178CC8;
extern u8 D_80073D8C_7498C, D_801780B5_178CB5, D_801780D4_178CD4;
extern u32 D_801780F8_178CF8;
extern u16 D_801780FC_178CFC;
extern u8 D_801780FE_178CFE;
extern void func_800399D0_3A5D0(void);
extern void func_80039A54_3A654(void);
extern void func_800395DC_3A1DC(u8,u16,u8);
extern void func_80039428_3A028(u16,u8);
extern void func_800396E0_3A2E0(void);
void func_800391C4_39DC4(void) {
    u16 id=D_801780F8_178CF8&0x7fff;
    if(!D_80074C2C_7582C[id-16].unk || D_80074C2C_7582C[id-16].unk!=D_80073D8C_7498C){
        if(D_801780B5_178CB5) func_800399D0_3A5D0();
        else func_80039A54_3A654();
    }
    if(id<192){
        u8 mode;
        if(id<111) {
            mode=D_80074C2C_7582C[id-16].unk;
            if(mode){
                if(D_80074C2C_7582C[id-16].unk!=D_80073D8C_7498C){
                    D_801780FC_178CFC=id;
                    D_801780FE_178CFE=5;
                    return;
                }
                func_800395DC_3A1DC(0,id,5);
                return;
            }
            if(id!=D_801780D4_178CD4) {
                D_801780FC_178CFC=id;
                D_801780FE_178CFE=4;
                return;
            }
            func_80039428_3A028(id,6);
        }
    } else if(id<193){
        id-=192;
        D_801780C8_178CC8.n=D_80074DA8_759A8[id].count;
        D_801780C8_178CC8.mode=D_80074DA8_759A8[id].kind;
        D_801780C8_178CC8.streams=D_80074DA8_759A8[id].streams;
        D_801780C8_178CC8.state=0;
        D_801780C8_178CC8.tempo=30;
        D_801780C8_178CC8.value=6;
        func_800396E0_3A2E0();
    }
}
