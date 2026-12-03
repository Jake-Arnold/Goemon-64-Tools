#ifndef JP_SHARD3_TYPES
#define JP_SHARD3_TYPES
typedef float f32; typedef double f64;
typedef signed char s8; typedef unsigned char u8;
typedef signed short s16; typedef unsigned short u16;
typedef signed int s32; typedef unsigned int u32;
typedef signed long long s64; typedef unsigned long long u64;
typedef signed int M2C_UNK;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void *)0)
#endif
#endif
