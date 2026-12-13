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
typedef struct { f32 x,y,z; } Vec;
extern Vec D_8023D4A4_5F8A34;
extern Vec D_8023D4B0_5F8A40;
extern void func_80033510_34110(u16, u16, u16, f32 *, f32 *, f32 *);
extern void func_8022444C_5DF9DC(u16, Vec *, Vec *, Vec *);
extern void func_8001D694_1E294(Angles *, Vec *, s32, s32, s32);

void func_80224A14_5DFFA4(void *arg0, u16 angle) {
    Vec base = D_8023D4A4_5F8A34;
    Vec other = D_8023D4B0_5F8A40;
    Vec normal;
    Angles out;
    void *model;
    model = M2C_FIELD(arg0, void **, 0x18);
    if ((M2C_FIELD(model, u16 *, 0x14) != 0) || (M2C_FIELD(model, u16 *, 0x18) != 0)) {
        func_80033510_34110(M2C_FIELD(model, u16 *, 0x14), M2C_FIELD(model, u16 *, 0x16), M2C_FIELD(model, u16 *, 0x18), &base.x, &base.y, &base.z);
        normal.x = -base.z; normal.y = 0.0f; normal.z = base.x; func_8022444C_5DF9DC(angle, &other, &normal, &base);
        func_8001D694_1E294(&out, &base, 0, 0, 0);
        M2C_FIELD(model, s16 *, 0x14) = out.x & 0x3FF;
        M2C_FIELD(model, s16 *, 0x18) = out.z & 0x3fe;
    }
}
