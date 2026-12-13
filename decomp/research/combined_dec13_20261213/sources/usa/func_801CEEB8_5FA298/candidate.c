typedef struct { unsigned char pad[0x3c]; float amount; } State;
extern State *D_8020EED0_63A2B0;
extern void func_801D1600_5FC9E0(unsigned short, unsigned short);

unsigned short func_801CEEB8_5FA298(void) {
    State *state = D_8020EED0_63A2B0;
    unsigned short amount;
    if (state->amount > 0.0f) {
        state->amount -= 32.0f;
    } else {
        state->amount = 0.0f;
    }
    amount = (unsigned) state->amount;
    if (amount > 224) amount = 224;
    func_801D1600_5FC9E0(amount,7);
    return amount;
}
