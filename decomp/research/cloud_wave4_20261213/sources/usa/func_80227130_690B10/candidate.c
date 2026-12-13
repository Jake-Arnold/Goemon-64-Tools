typedef unsigned char u8;
typedef struct { u8 pad[0x28]; float phase; unsigned int pointer; u8 rest[0x40]; float value; } State;
typedef struct { u8 pad; u8 flag; float rate; } Field;
typedef struct { u8 pad[0x18]; State *state; u8 data[0x40]; Field field; } Actor;
extern u8 func_08002CD8_6B5F78[];
extern u8 func_08001D14_6B1124[];
extern u8 func_0800074C_6ACC9C[];
extern float D_8022B1A4_694B84;
extern u8 func_08001FFC_6B140C[];
extern float D_8022B1A8_694B88;

void func_80227130_690B10(Actor *actor, int mode, float value) {
    Field *p = &actor->field;
    State *state = actor->state;
    switch (mode) {
    case 10:
        p->flag = 0;
        p->rate = 0.25f;
        state->pointer = (unsigned int)(func_08002CD8_6B5F78) + 0x60000000;
        break;
    case 4:
        p->flag = 1;
        p->rate = 0.25f;
        state->pointer = (unsigned int)(func_08001D14_6B1124 + 0x4) + 0x60000000;
        break;
    case 5:
        p->flag = 1;
        p->rate = 0.25f;
        state->pointer = (unsigned int)(func_08001D14_6B1124 + 0x4) + 0x60000000;
        break;
    case 7:
        p->flag = 1;
        p->rate = D_8022B1A4_694B84;
        state->pointer = (unsigned int)(func_0800074C_6ACC9C + 0xC) + 0x60000000;
        break;
    case 9:
        p->flag = 0;
        p->rate = D_8022B1A8_694B88;
        state->pointer = (unsigned int)(func_08001FFC_6B140C + 0x44) + 0x60000000;
        break;
    }
    state->value = value;
    state->phase = 0.0f;
}
