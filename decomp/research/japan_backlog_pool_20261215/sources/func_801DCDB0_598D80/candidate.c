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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
#define CUR M2C_FIELD(arg0,u16 *,0xB8)
void func_801DCDB0_598D80(void *arg0, void *arg1, u16 sense, u16 step, u16 angle) {
    if(sense & 0x8000) {
        if ((CUR+angle)&0x8000) {
            CUR+=step;
            if (!((CUR+angle)&0x8000)) CUR=-angle;
        } else {
            CUR-=step;
            if ((CUR+angle)&0x8000) CUR=-angle;
        }
    } else {
        if ((!(CUR-angle))&0x8000) {
            CUR-=step;
            if ((CUR-angle)&0x8000) CUR=angle;
        } else {
            CUR+=step;
            if (!((CUR-angle)&0x8000)) CUR=angle;
        }
    }
}
