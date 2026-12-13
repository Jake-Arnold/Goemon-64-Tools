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
extern u8 D_800F4D0[], D_800F8F0[], D_8010220[], D_80104C0[], D_80063930_64530[], D_8006D898[];
extern f32 D_8021773C_6766EC;
extern void func_8020FA90_66EA40(void);
extern u8 *func_80034E08_35A08(u8 *,void (*)(void),s32);
extern void func_80011968_12568(u8 *,u8 *);
extern void func_80011908_12508(u8 *,f32,f32,f32);
extern void func_80011760_12360(u8 *);
extern void *func_8000DBF0_E7F0(u8 *, u32, void *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);

u8 *func_8020FCA0_66EC50(u8 *obj, s32 id) {
    u8 *o;
    u32 model;
    f32 scale;
    o = func_80034E08_35A08(obj, func_8020FA90_66EA40, 0);
    if (!o) return NULL;
    func_80011968_12568(o, obj);
    func_80011908_12508(o, 0.0f, 0.0f, -2.18f);
    func_80011760_12360(o);
    switch (id) {
        default: return NULL;
        case 1: model = (u32)D_800F4D0 + 0x40000000; break;
        case 2: model = (u32)D_800F8F0 + 0x40000000; break;
        case 3: model = (u32)D_800F8F0 + 0x40000000; break;
        case 4: model = (u32)D_800F8F0 + 0x40000000; break;
        case 5: model = (u32)D_8010220 + 0x40000000; break;
        case 6: model = (u32)D_80104C0 + 0x40000000; break;
        case 7: model = (u32)D_80063930_64530 + 0x40000000; break;
    }
    scale = D_8021773C_6766EC;
    func_8000DBF0_E7F0(o, model, D_8006D898, 0.0f, 0.0f, 0.0f, 0,0,0,scale,scale,scale,0x4D0,0);
    if (id < 7) M2C_FIELD(o, u8 **, 0x8C) = func_8020FCA0_66EC50(o, id + 1);
    return o;
}
