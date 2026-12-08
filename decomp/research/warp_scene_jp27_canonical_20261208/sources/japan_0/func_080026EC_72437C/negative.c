typedef struct Scene { char reserve[0xD0]; struct Phase { unsigned char phase; char pad[3]; void *child; } run; } Scene;
extern void *D_80072E08_73A08;
extern char func_08002664_7242F4;
void func_080026EC_72437C(Scene *self, int unused) {
    struct Phase *p;
    switch (self->run.phase) {
      case 0:
        p = &self->run;
        p->child = ((void *(*)(void *))&func_08002664_7242F4)(D_80072E08_73A08);
        p->phase = 2;
        break;
      case 1:
        break;
    }
}
