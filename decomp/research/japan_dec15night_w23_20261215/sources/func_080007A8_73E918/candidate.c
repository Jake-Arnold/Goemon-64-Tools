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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

typedef struct {u8 mode, progress; s16 angle, remaining, velocity, tick, target; u8 flag,pad; s16 action; f32 rate; u32 *commands;} Stage;
typedef struct {u8 pre[0xD0]; Stage step;} Actor;
typedef struct {u8 pre[16]; f32 z; u16 pad, angle; u8 pad2[24]; u32 display; u8 gap[0x48];u8 flag;} State;
typedef struct {u32 first, second;} Pair;
extern int func_8000DB18_E718();
extern u8 func_800143D0_14FD0[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_800388A0_394A0[];
extern u8 D_08001B80_73FCF0[];
#define rnd ((int (*)())func_8000DB18_E718)
#define model ((u32 (*)(u8 *,int))func_800143D0_14FD0)
#define animate ((void (*)(Actor *,int,f32,int))func_8021B3BC_5D694C)
#define sound ((void (*)(int,int,int))func_800388A0_394A0)
void func_080007A8_73E918(Actor *a, State *s) {
    Stage *t = &a->step;
    u32 pad[2];
    Pair *p;
    switch(t->mode) {
    case 0: t->mode = 1; break;
    case 1: break;

    case 2:
        if (s->z > -10.f) s->z -= 2.f;
        if (s->angle < 0x380) s->angle += 8;
        break;
    case 3:
        if (s->angle < 0x3D0) s->angle += 8;
        else if(t->progress < 3) {
            if (t->tick % 22 == 0) {
                sound(0x24F,0x40,0xA0);
                t->progress++;
            }
            if (t->tick % 22 == 10) {
                sound(0x24F,0x40,0xA0);
                t->progress++;
            }
        }
        break;

    }
    if (s->flag == 2 && t->action != -1) animate(a,t->action,t->rate,t->flag);
    if (t->remaining) {
        t->angle += t->velocity;
        t->remaining--;
    }
    p = (Pair *)t->commands;
    s->display = (u32)p | 0x20000000;
    {
        Pair *x=p++;
        x->first = 0x06000000;
        x->second = model(D_08001B80_73FCF0,0x4D);
    }
    if (t->target < t->tick) {
        Pair *x=p++; x->first = 0xB9000002; x->second = 3;
        if (rnd(10)+t->target < t->tick) t->target = rnd(60)+t->tick;
    }
    switch(t->tick & 1) {
    case 0: {
        Pair *x=p++; x->first = 0xFB000000; x->second = 0x60D0;
        break;
    }
    case 1: {
        Pair *x=p++; x->first = 0xFB000000; x->second = 0x6080;
        break;
    }
    }
    { Pair *x = p++;
        x->first = 0xB8000000;
        x->second = 0; }
    t->tick++;
}
