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
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
u32 func_800236E4_242E4(u8 *data,u32 n){
    u32 crc = ~0U, i, j;
    for(i=0; i!=n; ++i) {
        crc ^= ((u32)data[i] << 24);
        for(j=0;j!=8;++j){
            if (crc & 0x80000000U) crc=(crc<<1)^0x04C11DB7;
            else crc<<=1;
        }
    }
    return ~crc;
}