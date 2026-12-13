typedef unsigned char u8;
typedef struct { u8 pad[0x28]; float phase; unsigned int pointer; u8 rest[0x40]; float value; } State;
typedef struct { u8 pad; u8 flag; float rate; } Field;
typedef struct { u8 pad[0x18]; State *state; u8 data[0x40]; Field field; } Actor;
extern u8 func_08000CBC_6B4BBC[];
extern float D_8022FFBC_6996AC;
extern u8 func_08002630_6B6530[];
extern u8 func_08003164_6C7324[];
extern u8 func_08002B4C_6C6D0C[];
extern float D_8022FFC0_6996B0;

void func_8022C650_695D40(Actor *actor, int mode, float value) {
    Field *p = &actor->field;
    State *state = actor->state;
    switch (mode) {
    case 7:
        p->flag = 1;
        p->rate = D_8022FFBC_6996AC;
        state->pointer = (unsigned int)(func_08000CBC_6B4BBC + 0x40) + 0x60000000;
        break;
    case 9:
        p->flag = 0;
        p->rate = 0.0f;
        state->pointer = (unsigned int)(func_08002630_6B6530 + 0x138) + 0x60000000;
        break;
    case 6:
        p->flag = 0;
        p->rate = 0.25f;
        state->pointer = (unsigned int)(func_08002630_6B6530 + 0x138) + 0x60000000;
        break;
    case 10:
        p->flag = 0;
        p->rate = 0.25f;
        state->pointer = (unsigned int)(func_08003164_6C7324 + 0x78) + 0x60000000;
        break;
    case 4:
        p->flag = 1;
        p->rate = D_8022FFC0_6996B0;
        state->pointer = (unsigned int)(func_08002B4C_6C6D0C + 0x34) + 0x60000000;
        break;
    }
    state->value = value;
    state->phase = 0.0f;
}
