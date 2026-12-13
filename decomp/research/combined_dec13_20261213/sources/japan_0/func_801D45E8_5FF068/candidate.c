typedef struct { unsigned char pad[0x3c]; float amount; } State;
extern State *D_80214600_63F080;
extern void func_801D6D30_6017B0(unsigned short, unsigned short);

unsigned short func_801D45E8_5FF068(void) {
    State *state = D_80214600_63F080;
    unsigned short amount;
    if (state->amount > 0.0f) {
        state->amount -= 32.0f;
    } else {
        state->amount = 0.0f;
    }
    amount = (unsigned) state->amount;
    if (amount > 224) amount = 224;
    func_801D6D30_6017B0(amount,7);
    return amount;
}
