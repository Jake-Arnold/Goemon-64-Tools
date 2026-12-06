typedef struct { unsigned char h[0x60]; unsigned int flags; } Actor;
extern char func_8021BB04_5D6FD4[];
extern char func_80038B98_39798[];
extern char func_80023DF0_249F0[];
extern char func_8021664C_5D1B1C[];
extern char func_8003521C_35E1C[];
extern void func_08001228_6C0978(void);
void func_08001174_6C08C4(Actor *self, void *instance){
if(!((int (*)(Actor *, float, float, float))func_8021BB04_5D6FD4)(self,-210.0f,-90.0f,0.5f)){
self->flags |= 1; self->flags &= ~0x1000000;
((void (*)(int))func_80038B98_39798)(0x155);((void (*)(int))func_80023DF0_249F0)(9);((void (*)(Actor *, int, float, int))func_8021664C_5D1B1C)(self,1,1.0f/30.0f,0);((void (*)(void (*)(void)))func_8003521C_35E1C)(func_08001228_6C0978); } }