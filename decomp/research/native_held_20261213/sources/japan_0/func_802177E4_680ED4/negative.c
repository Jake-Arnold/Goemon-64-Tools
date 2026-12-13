typedef unsigned char u8;
typedef struct { u8 pad[0x28]; float phase; unsigned int pointer; u8 rest[0x40]; float value; } State;
typedef struct { u8 pad; u8 flag; float rate; } Field;
typedef struct { u8 pad[0x18]; State *state; u8 data[0x40]; Field field; } Actor;
extern u8 func_08000AC4_6B49C4[];
extern u8 func_08001070_6B2FB0[];
extern float D_8022F674_698D64;
extern u8 func_08001AD8_6B59D8[];
extern float D_8022F678_698D68;
extern u8 func_08001EDC_6B5DDC[];
extern u8 func_08002218_6C63D8[];
extern u8 func_08002630_6B6530[];
extern float D_8022F67C_698D6C;
extern u8 func_08000490_6B1560[];
extern float D_8022F680_698D70;
extern u8 func_08002B4C_6C6D0C[];
extern float D_8022F684_698D74;

void func_802177E4_680ED4(Actor *actor, int mode, float value) {
    Field *p = &actor->field;
    State *state = actor->state;
    switch (mode) {
    case 0:
        p->flag = 1;
        p->rate = 1.0f;
        state->pointer = (unsigned int)(func_08000AC4_6B49C4 + 0x48) + 0x60000000;
        break;
    case 1:
        p->flag = 0;
        p->rate = D_8022F674_698D64;
        state->pointer = (unsigned int)(func_08001070_6B2FB0 + 0x98) + 0x60000000;
        break;
    case 2:
        p->flag = 0;
        p->rate = D_8022F678_698D68;
        state->pointer = (unsigned int)(func_08001AD8_6B59D8 + 0x38) + 0x60000000;
        break;
    case 3:
        p->flag = 1;
        p->rate = 0.25f;
        state->pointer = (unsigned int)(func_08001EDC_6B5DDC + 0x74) + 0x60000000;
        break;
    case 4:
        p->flag = 1;
        p->rate = 0.25f;
        state->pointer = (unsigned int)(func_08002218_6C63D8 + 0xac) + 0x60000000;
        break;
    case 6:
        p->flag = 0;
        p->rate = D_8022F67C_698D6C;
        state->pointer = (unsigned int)(func_08002630_6B6530 + 0xc0) + 0x60000000;
        break;
    case 7:
        p->flag = 1;
        p->rate = D_8022F680_698D70;
        state->pointer = (unsigned int)(func_08000490_6B1560 + 0x20) + 0x60000000;
        break;
    case 8:
        p->flag = 1;
        p->rate = D_8022F684_698D74;
        state->pointer = (unsigned int)(func_08002B4C_6C6D0C + 0x68) + 0x60000000;
        break;
    }
    state->value = value;
    state->phase = 0.0f;
}
