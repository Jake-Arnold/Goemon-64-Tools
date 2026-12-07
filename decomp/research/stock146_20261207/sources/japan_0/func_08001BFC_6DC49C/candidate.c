typedef struct { char pad[0xd0]; short v[3]; } Actor;
extern char func_80034E8C_35A8C[]; extern int func_8021E024_5D95B4(int);
extern void func_08001C7C_6DC51C(void *, void *);
void func_08001BFC_6DC49C(Actor *self, void *transform) {
    int (*volatile roll)(int); 
    self->v[0] = (roll=(int (*)(int))&func_8021E024_5D95B4)(20);
    self->v[1] = roll(20);
    self->v[2] = roll(20);
    ((void (*)(void (*)(void *,void *)))func_80034E8C_35A8C)(func_08001C7C_6DC51C);
}
