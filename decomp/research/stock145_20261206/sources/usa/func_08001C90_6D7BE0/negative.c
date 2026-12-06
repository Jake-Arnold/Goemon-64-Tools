typedef struct { char pad[0xd0]; short v[3]; } Actor;
extern char func_8003521C_35E1C[]; extern int func_802192B4_5D4784(int);
extern void func_08001D10_6D7C60(void *, void *);
void func_08001C90_6D7BE0(Actor *self, void *transform) {
    int (*volatile roll)(int); 
    self->v[0] = (roll=(int (*)(int))&func_802192B4_5D4784)(20);
    self->v[1] = roll(21);
    self->v[2] = roll(20);
    ((void (*)(void (*)(void *,void *)))func_8003521C_35E1C)(func_08001D10_6D7C60);
}
