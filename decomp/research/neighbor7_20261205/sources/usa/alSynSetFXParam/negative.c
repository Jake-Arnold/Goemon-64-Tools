typedef struct Effect Effect;
struct Effect { char reserved[0x28]; void (*set)(void *, int, void *); };
void alSynSetFXParam(void *synth, Effect *fx, short field, void *value) { fx->set(fx,1+field,value); }
