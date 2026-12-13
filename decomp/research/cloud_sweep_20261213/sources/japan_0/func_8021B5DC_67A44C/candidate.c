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

typedef struct {s32 h[2],parts[1];} Task;
Task *func_800143D0_14FD0(s32,s32);
void func_8021B5DC_67A44C(s32 id,s32 n,u8 *flags){
    Task *p;
    s32 i,j;
    u8 mask=1;
    p=func_800143D0_14FD0(id,0x4D2);
    j=0;
    for(i=0; i<n; i++){
        if(!(flags[j]&mask)) p->parts[i]=0;
        mask = (u8)(mask * 2);
        if(mask==0) {mask=1; j++;}
    }
}
