typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef struct { u8 prefix[0x0C]; float y; u8 gap[6]; u16 angle; u8 gap2[0x64]; u8 flag; } State;
typedef struct { u8 mode; u8 gap[3]; u8 policy; u8 pad; s16 action; float rate; } Stage;
typedef struct { u8 prefix[0x18]; State *state; u8 gap[0xB4]; Stage stage; } Actor;
extern u8 func_8021B3BC_5D694C[];
#define animate ((void (*)(Actor *, int, float, int))func_8021B3BC_5D694C)

void func_080004D8_73E648(Actor *actor, State *state) {
    Stage *stage = &actor->stage;
    switch (stage->mode) {
    case 0:
        stage->mode = 1;
        break;
    case 1:
        break;
    case 2:
        if (state->angle < 0x300) state->angle += 0x10;
        break;
    case 3:
        if (state->angle > 0x100) state->angle -= 0x10;
        break;
    case 4:
        state->angle += 0x80;
        state->angle &= 0x3FF;
        state->y += 1.0f;
        break;
    }
check:
    if (state->flag == 2 && stage->action != -1)
        animate(actor, stage->action, stage->rate, stage->policy);
}
