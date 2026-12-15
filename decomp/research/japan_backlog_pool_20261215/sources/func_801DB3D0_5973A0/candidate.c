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
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
extern void func_8001D148_1DD48(f32 *, f32 *, f32 *);
extern void func_801DABF0_596BC0(void *);
extern u16 func_801DACE0_596CB0(void *, void *, f32 *, s32, s32);
extern void func_801DC81C_5987EC(void *, void *);
extern f32 D_80211FA0_5CDF70[];
extern f32 D_80211FBC_5CDF8C;

u16 func_801DB3D0_5973A0(void *self, void *target) {
    f32 local[3];
    f32 world[3];
    u16 result = 0;
    f32 limit;
    if ((FIELD(self, f32 *, 0x74) * 180.0f) / 140.0f < D_80211FBC_5CDF8C) {
        local[0] = local[1] = 0.0f;
        local[2] = -(f32)(u32)FIELD(self,u16 *,0xB6);
        limit = (FIELD(self, f32 *, 0x74) * 180.0f) / 140.0f - D_80211FBC_5CDF8C;
        if (local[2] < limit) {
            local[2] = limit;
        }
        func_8001D148_1DD48(local, world, D_80211FA0_5CDF70);
        result = func_801DACE0_596CB0(self, target, world, 0, 0);
        if (result != 0) {
            func_801DC81C_5987EC(self, target);
        }
    }
    func_801DABF0_596BC0(target);
    return result;
}
