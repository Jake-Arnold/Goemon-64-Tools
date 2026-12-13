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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern u8 func_802171A8_5D2678[], func_800141C4_14DC4[], func_8021DEC4_5D9394[];
extern u8 D_8015CC30_15D830[];
extern u8 func_08000528_73C128[];
extern void func_080007CC_73C3CC(void *, s32, f32);
#define spawn ((void *(*)(void *, void *, s32))func_802171A8_5D2678)
#define model ((s32 (*)(s32))func_800141C4_14DC4)
#define props ((s32 (*)(void *, u8, s32, s32, s32))func_8021DEC4_5D9394)

void *func_08000600_73C200(void *arg0) {
    void *obj;
    u8 *data;
    void *coord;

    obj = spawn(arg0, func_08000528_73C128, 0);
    if (obj == NULL) return NULL;
    data = (u8 *)obj + 0xD0;
    coord = M2C_FIELD(obj, void **, 0x18);
    M2C_FIELD(obj, s16 *, 0x5E) = 0x3D8;
    M2C_FIELD(obj, s32 *, 0x60) = 0x20;
    M2C_FIELD(obj, u32 *, 0x64) = 2;
    M2C_FIELD(obj, s16 *, 0x28) = 0x4E;
    M2C_FIELD(obj, s32 *, 0x2C) = model(0x4E);
    M2C_FIELD(obj, u8 *, 0x74) = D_8015CC30_15D830[0xD8];
    D_8015CC30_15D830[0xD8]++;
    func_080007CC_73C3CC(obj, 0, 0.5f);
    M2C_FIELD(data, s32 *, 4) = 0;
    M2C_FIELD(data, s32 *, 8) = 0;
    M2C_FIELD(data, s32 *, 0xC) = 0;
    M2C_FIELD(data, f32 *, 0x10) = 200.0f;
    M2C_FIELD(coord, s32 *, 0x30) = props(obj, (u8)M2C_FIELD(data, f32 *, 0x10), 0, 0, 0) | 0x20000000;
    return obj;
}
