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
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

extern u8 D_3B018[];
extern u8 *D_8015C5C8_15D1C8;
typedef struct {
    s32 state, unused, hold, duration, timer, active, maximum;
    f32 value, step;
} Fade;
void func_08000060_739F00(u8 *arg0, void *arg1) {
    Fade *p = (Fade *)(arg0 + 0x5C);
    switch(p->state) {
    case 0:
        p->value += p->step;
        if (p->value > p->maximum) {
            p->value = p->maximum;
            p->timer = p->hold;
            p->state++;
        } else break;
    case 1:
        p->value = p->maximum;
        if (p->timer == -1) {
            p->state = 4;
        } else if (p->timer-- == 0) {
            p->state++;
            if (p->duration) p->step = (f32)p->maximum / p->duration;
            else p->step = (f32)p->maximum;
        } else break;
    case 2:
        p->value -= p->step;
        if (p->value <= 0.0f) {
            p->value = 0.0f;
            p->state++;
        } else break;
    case 3:
        p->active = 0;
        break;
    }
    M2C_FIELD(*(u8 **)(D_8015C5C8_15D1C8 + (u32)D_3B018), u8 *, 0x10) = (u8)p->value;
}
