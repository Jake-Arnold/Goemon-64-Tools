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

typedef struct {s32 v[4];} List;
extern List D_80072DF0_739F0;
s32 func_80033164_33D64(u8 *p,u8 *q) {
 List ids=D_80072DF0_739F0;
 s32 found=0; s32 i; 
 for(i=0;ids.v[i]!=-1;){
    if(p[0x4c]==(u8)ids.v[i++]) {found=1;break;}
 }
 i=q[0x30];
 if(i&4)return found;
 if(i&1)return 1;
 return 0;
}
