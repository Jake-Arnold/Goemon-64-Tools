typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))

typedef struct {
    s32 step, other, delay, duration, tick, enabled;
    f32 alpha, rate;
} Fade;
extern s32 D_3B018;
extern u8 *g_system_ptr;

void func_80036AA4_376A4(u8 *arg0, s32 arg1) {
    Fade *f = (Fade *)(arg0 + 0x5c);
    switch (f->step) {
    case 0:
        f->alpha += f->rate;
        if (f->alpha >= 255.0f) {
            f->alpha = 255.0f;
            f->tick = f->delay;
            f->step++;
        } else break;
    case 1:
        f->alpha = 255.0f;
        if (f->tick-- == 0) {
            f->step++;
            if (f->duration)
                f->rate = 256.0f / f->duration;
            else
                f->rate = 256.0f;
        } else break;
    case 2:
        f->alpha -= f->rate;
        if (f->alpha <= 0.0f) {
            f->alpha = 0.0f;
            f->step++;
        } else break;
    case 3:
        f->enabled = 0;
        break;
    }
    FIELD(*(u8 **)((u8 *)&D_3B018 + (s32)g_system_ptr), u8 *, 0x11) = f->alpha;
}
