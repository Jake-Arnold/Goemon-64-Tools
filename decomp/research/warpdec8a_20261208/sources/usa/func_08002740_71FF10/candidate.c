typedef struct Scene { char reserve[0xD0]; struct Phase { unsigned char phase; char pad[3]; void *child; } run; } Scene;
extern void *D_8006D328_6DF28;
extern char func_080026B8_71FE88;
void func_08002740_71FF10(Scene *self, int unused) {
    struct Phase *p;
    switch (self->run.phase) {
      case 0:
        p = &self->run;
        p->child = ((void *(*)(void *))&func_080026B8_71FE88)(D_8006D328_6DF28);
        p->phase = 1;
        break;
      case 1:
        break;
    }
}
