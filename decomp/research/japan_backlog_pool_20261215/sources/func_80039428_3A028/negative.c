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
extern Info D_80074C2C_7582C[];
extern Sequence D_801780C8_178CC8;
extern u8 *D_80178100_178D00[];
extern u16 D_80178E08_179A08[];
extern u32 D_801780F8_178CF8;
extern void func_800396E0_3A2E0(void);
void func_80039428_3A028(u16 arg,u8 v) {
    u16 id=arg-16;

    s32 i;
    u8 *data;
    D_801780C8_178CC8.n=D_80074C2C_7582C[id].count;
    D_801780C8_178CC8.mode=D_80074C2C_7582C[id].kind;
    D_801780C8_178CC8.streams=D_80178100_178D00;
    data=(u8*)D_80178E08_179A08;
    for(i=0;i<D_801780C8_178CC8.n;i++){
        D_80178100_178D00[i]=(u8*)((u32)D_80178E08_179A08+((u16*)data)[i]);
    }
    D_801780F8_178CF8=arg;
    D_801780C8_178CC8.state=0;
    D_801780C8_178CC8.tempo=31;
    D_801780C8_178CC8.value=v;
    func_800396E0_3A2E0();
}
