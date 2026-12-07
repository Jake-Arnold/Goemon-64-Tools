typedef struct { char pad[0xd0]; short v[3]; } Actor;
extern char func_80034E8C_35A8C[]; extern int func_8021E024_5D95B4(int);
extern void func_080017D8_6DC078(void *, void *);
void func_08001758_6DBFF8(Actor *self, void *transform) {
    int (*volatile roll)(int); 
    self->v[0] = (roll=(int (*)(int))&func_8021E024_5D95B4)(20);
    self->v[1] = roll(21);
    self->v[2] = roll(20);
    ((void (*)(void (*)(void *,void *)))func_80034E8C_35A8C)(func_080017D8_6DC078);
}
