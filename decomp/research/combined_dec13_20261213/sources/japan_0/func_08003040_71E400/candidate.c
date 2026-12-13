typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct {
    u8 pre[0x8A]; u16 timer;
    u8 gap[0x44]; s32 mode;
} Actor;
extern void func_80012F90_13B90(s32,s32,s32,s32);
extern void func_80013014_13C14(s32,s32,s32,s32);
#define COLOR ((void (*)(s32,s32,s32,s32))func_80012F90_13B90)
#define TINT ((void (*)(s32,s32,s32,s32))func_80013014_13C14)

void func_08003040_71E400(Actor *actor, void *arg1) {
    s32 *mode;
    if (actor->mode == 1) {
        if (actor->timer % 10 || actor->timer % 11 || actor->timer % 16) {
            mode = (s32 *)((u32)&actor->mode | 0U);
            COLOR(*mode, 0xE0, 0, 0);
            TINT(*mode, 0x60, 0x60, 0x60);
        } else {
            mode = (s32 *)((u32)&actor->mode | 0U);
            COLOR(*mode, 0x20, 0, 0);
            TINT(*mode, 0x30, 0x30, 0x30);
        }
    }
    actor->timer++;
}
