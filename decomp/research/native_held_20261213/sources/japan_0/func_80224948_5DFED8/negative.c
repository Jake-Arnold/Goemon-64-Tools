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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

typedef struct { u16 x,y,z; } Angles;
extern Angles D_8023D49C_5F8A2C;
extern void func_802248B4_5DFE44(Angles *, f32, f32 *, Angles *);

void func_80224948_5DFED8(void *arg0, f32 speed, s32 arg2) {
    f32 delta[3];
    Angles config = D_8023D49C_5F8A2C;
    Angles out;
    void *model;
    model = M2C_FIELD(arg0, void **, 0x18);
    if (arg2 == 0) {
        delta[0] = M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8) - M2C_FIELD(model, f32 *, 8);
        delta[1] = M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x10) - M2C_FIELD(model, f32 *, 0x10);
    }
    if (arg2 == 1) {
        delta[0] = M2C_FIELD(model, f32 *, 8) - M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8);
        delta[1] = M2C_FIELD(model, f32 *, 0x10) - M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x10);
    }
    func_802248B4_5DFE44(&out, speed, delta, &config);
    M2C_FIELD(model, s16 *, 0x14) = out.x & 0x3FF;
    M2C_FIELD(model, s16 *, 0x18) = out.z & 0x3fe;
}
