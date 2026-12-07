typedef struct { unsigned char h[0x60]; unsigned int flags; } Actor;
extern char func_80220874_5DBE04[];
extern char func_80038808_39408[];
extern char func_80023AB0_246B0[];
extern char func_8021B3BC_5D694C[];
extern char func_80034E8C_35A8C[];
extern void func_08001228_6C53E8(void);
void func_08001174_6C5334(Actor *self, void *instance){
if(!((int (*)(Actor *, float, float, float))func_80220874_5DBE04)(self,-210.0f,-90.0f,0.5f)){
self->flags |= 1; self->flags &= ~0x1000000;
((void (*)(int))func_80038808_39408)(0x154);((void (*)(int))func_80023AB0_246B0)(9);((void (*)(Actor *, int, float, int))func_8021B3BC_5D694C)(self,1,1.0f/30.0f,0);((void (*)(void (*)(void)))func_80034E8C_35A8C)(func_08001228_6C53E8); } }