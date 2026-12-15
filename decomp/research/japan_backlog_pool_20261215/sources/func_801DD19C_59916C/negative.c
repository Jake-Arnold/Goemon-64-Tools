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
f32 func_80003CB8_48B8(u16, f32 *);
s32 func_801DACE0_596CB0(void *, void *, f32 *, s32, s32);
void func_801DCDB0_598D80(void *, void *, u16, u16, u16);
extern f32 D_80211FB0_5CDF80[];
extern f32 D_80211FC0_5CDF90;
extern u16 D_80211FC6_5CDF96;
#define cur D_80211FC6_5CDF96
#define target M2C_FIELD(self,u16 *,0x6A)
#define vel M2C_FIELD(self,u16 *,0xB8)
#define state M2C_FIELD(self,u8 *,0xBD)
#define mask M2C_FIELD(self,u8 *,0xAA)
s32 func_801DD19C_59916C(void *self, void *arg1, u16 limit, u16 step, u16 angle) {
    f32 vec[3], si, co;
    u16 diff = target - cur;

    if ((limit*2)>=(u16)(diff+limit)) {
        cur = target;
        vel = 0;
        state = 0;
        return 0xFF;
    }
    if (((diff & 0x8000)?state&1:state&2) || ((diff&0x8000)?mask&1:mask&2)) {
        if (!(state & 0x80)) state=0;
    } else {
        func_801DCDB0_598D80(self,arg1,diff,step,angle);
        cur = vel + cur;
        if (!((vel ^ diff)&0x8000) && (((target-cur)^diff)&0x8000)) {
            cur = target;
        }
    }
    si = func_80003CB8_48B8(cur, &co);
    vec[0] = D_80211FC0_5CDF90 * co - D_80211FB0_5CDF80[0];
    vec[2] = D_80211FC0_5CDF90 * si - D_80211FB0_5CDF80[2];
    vec[1] = 0.0f;
    return (u8)func_801DACE0_596CB0(self, arg1, vec, 0, 0x3E00);
}
