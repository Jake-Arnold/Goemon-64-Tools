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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
typedef struct { f32 x, y, z; } Vec;
typedef struct { u16 pitch, yaw, roll; } Angles;
extern Vec D_802387B4_5F3C84;
extern Vec D_802387C0_5F3C90;
extern void func_80033898_34498(u16, u16, u16, f32 *, f32 *, f32 *);
extern void func_8021F6DC_5DABAC(u16, const void *, const void *, void *);
extern void func_8001DB04_1E704(Angles *, Vec *, s32, s32, s32);

void func_8021FCA4_5DB174(void *obj, u16 step) {
    Vec base = D_802387B4_5F3C84;
    Vec axis = D_802387C0_5F3C90;
    Vec side;
    Angles out;
    void *model;
    model = M2C_FIELD(obj, void **, 0x18);
    if (M2C_FIELD(model, u16 *, 0x14) || M2C_FIELD(model, u16 *, 0x18)) {
        func_80033898_34498(M2C_FIELD(model, u16 *, 0x14), M2C_FIELD(model, u16 *, 0x16), M2C_FIELD(model, u16 *, 0x18), &base.x, &base.y, &base.z);
        side.x = -base.z; side.y = 0.0f; side.z = base.x; func_8021F6DC_5DABAC(step, &axis, &side, &base);
        func_8001DB04_1E704(&out, &base, 0, 0, 0);
        M2C_FIELD(model, u16 *, 0x14) = out.pitch & 0x1FF;
        M2C_FIELD(model, u16 *, 0x18) = out.roll & 0x3FF;
    }
}
