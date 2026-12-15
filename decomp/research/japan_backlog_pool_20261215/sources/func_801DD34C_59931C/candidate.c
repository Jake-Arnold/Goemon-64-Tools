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
extern u16 D_80211FC4_5CDF94;
extern u16 D_80211FE0_5CDFB0;
extern u16 D_80211FE2_5CDFB2;

#define target M2C_FIELD(self,u16 *,0x6E)
#define vel M2C_FIELD(self,u16 *,0xBA)
u16 func_801DD34C_59931C(void *self, void *arg1, u16 inc, u16 bound) {
    u16 cur;
    cur = D_80211FC4_5CDF94;

    if ((u16)(target-D_80211FC4_5CDF94) != 0) {
        if ((u16)(target-D_80211FC4_5CDF94) & 0x8000) {
            if (D_80211FE0_5CDFB0) return cur;
            vel -= inc;
            if ((vel&0x8000) && vel < -bound) {
                vel = -bound;
            }
            cur += vel;
            if (D_80211FE2_5CDFB2 != 0x8000 &&
                (u16)(cur+0x4000) < (u16)(D_80211FE2_5CDFB2+0x4000)) return cur;
            if (!(target-cur) || !((target-cur)&0x8000)) {
                cur = target;
                vel = 0;
            }
        } else {
            vel += inc;
            if (!(vel&0x8000) && vel < bound) vel = bound;
            cur += vel;
            if (!(target-cur) || ((target-cur)&0x8000)) {
                cur = target;
                vel = 0;
            }
        }
    }
    return cur;
}
