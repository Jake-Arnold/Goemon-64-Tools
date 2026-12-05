typedef signed char s8;
 typedef unsigned char u8;
 typedef signed short s16;
 typedef unsigned short u16;
 typedef int s32;
 typedef unsigned int u32;
 typedef long long s64;
 typedef unsigned long long u64;
 typedef float f32;
 typedef double f64;

typedef s8 M2C_UNK;
 typedef s8 M2C_UNK8;
 typedef s16 M2C_UNK16;
 typedef s32 M2C_UNK32;
 typedef s64 M2C_UNK64;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern short func_80003FD8_4BD8(float,float);

int func_8000E770_F370(float a,float b,float*p){int t;
float x,y;
x=a-p[3];
y=b-p[4];
t=func_80003FD8_4BD8(x,y);
 t = 1023 - t;
 return (unsigned short)t & 1023;
}
