typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef struct { u8 prefix[0x0C]; float y; u8 gap[6]; u16 angle; u8 gap2[0x64]; u8 flag; } State;
typedef struct { u8 mode; u8 gap[3]; u8 policy; u8 pad; s16 action; float rate; } Stage;
typedef struct { u8 prefix[0x18]; State *state; u8 gap[0xB4]; Stage stage; } Actor;
extern u8 func_8021B3BC_5D694C[];
#define animate ((void (*)(Actor *, int, float, int))func_8021B3BC_5D694C)
extern u8 func_80038808_39408[];
#define sfx ((void (*)(int))func_80038808_39408)

void func_080005E0_73E750(Actor *actor, int mode) {
    State *state = actor->state;
    Stage *stage = &actor->stage;
    switch (mode) {
    case 0:
        animate(actor, 1, 0.25f, 1);
        stage->action = -1;
        break;
    case 1:
        animate(actor, 1, 0.25f, 0);
        stage->action = 0;
        stage->policy = 1;
        stage->rate = 0.25f;
        break;
    case 6:
        state->angle = 0x100;
        break;
    case 3:
        stage->mode++;
        break;
    case 4:
        stage->mode++;
        break;
    case 2:
        sfx(0x17C);
        stage->mode++;
        break;
    }
}
