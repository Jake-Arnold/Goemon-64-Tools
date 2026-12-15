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
extern void func_800388A0_394A0(u16,u8,u8);
void func_8000F4F0_100F0(u16 id,f32 x,f32 distance) {
    u8 vol;
    f32 pan;
    if(distance<0.0f)distance=0.0f;
    if(distance>1.0)distance=1.0f;
    vol=255.0f-distance*159.0f;
    if(vol>=47){
        pan=x/320.0f*128.0f;
        if(pan<1.0f)pan=1.0f;
        if(pan>127.0f)pan=127.0f;
        func_800388A0_394A0(id,pan,vol);
    }
}
