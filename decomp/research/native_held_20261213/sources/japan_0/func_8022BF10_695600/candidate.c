typedef unsigned char u8;
typedef struct { u8 pad[0x28]; float phase; unsigned int pointer; u8 rest[0x40]; float value; } State;
typedef struct { u8 pad; u8 flag; float rate; } Field;
typedef struct { u8 pad[0x18]; State *state; u8 data[0x40]; Field field; } Actor;
extern u8 func_08002CC8_6BAA48[];
extern u8 func_08001D00_6B5C00[];
extern u8 func_0800074C_6B181C[];
extern float D_8022FF84_699674;
extern u8 func_08001FE8_6B5EE8[];
extern float D_8022FF88_699678;

void func_8022BF10_695600(Actor *actor, int mode, float value) {
    Field *p = &actor->field;
    State *state = actor->state;
    switch (mode) {
    case 10:
        p->flag = 0;
        p->rate = 0.25f;
        state->pointer = (unsigned int)(func_08002CC8_6BAA48 + 0x10) + 0x60000000;
        break;
    case 4:
        p->flag = 1;
        p->rate = 0.25f;
        state->pointer = (unsigned int)(func_08001D00_6B5C00 + 0x18) + 0x60000000;
        break;
    case 5:
        p->flag = 1;
        p->rate = 0.25f;
        state->pointer = (unsigned int)(func_08001D00_6B5C00 + 0x18) + 0x60000000;
        break;
    case 7:
        p->flag = 1;
        p->rate = D_8022FF84_699674;
        state->pointer = (unsigned int)(func_0800074C_6B181C + 0xC) + 0x60000000;
        break;
    case 9:
        p->flag = 0;
        p->rate = D_8022FF88_699678;
        state->pointer = (unsigned int)(func_08001FE8_6B5EE8 + 0x58) + 0x60000000;
        break;
    }
    state->value = value;
    state->phase = 0.0f;
}
