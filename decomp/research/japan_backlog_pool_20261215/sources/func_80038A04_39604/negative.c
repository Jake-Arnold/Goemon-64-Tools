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

extern u16 D_8017EE10_17FA10,D_8017EE12_17FA12,D_8017EE14_17FA14;
void func_80038A04_39604(u16 id,u16 len,u8 vol) {

    if(!len){
        len++;
    }
    else if (len>256) len=256;
    if(vol<0) vol=0;
    else if (vol>126) vol=127;
    D_8017EE10_17FA10=id;
    D_8017EE12_17FA12=len;
    D_8017EE14_17FA14=vol<<8;
}
