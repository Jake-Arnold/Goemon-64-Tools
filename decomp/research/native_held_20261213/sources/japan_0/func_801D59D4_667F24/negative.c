typedef struct { char prefix[0x20]; void *item; } Panel;
typedef struct { char header[0x5C]; Panel data; } Actor;
extern char D_801D8F8C_66B4DC[], D_801D8F30_66B480[], func_801D5984_667ED4[];
extern int func_80023508_24108(void);
extern void func_801D0DD4_663324(void *, void *);
extern void func_80011184_11D84(void *, int, int);
extern void func_80034E8C_35A8C(void *);
int func_801D59D4_667F24(Actor *actor, int id) {
    Panel *p = &actor->data;
    switch (id) {
    case 0: break;
    case 1:
    case 0x100:
    case 0x101:
message:
        func_801D0DD4_663324(p->item, D_801D8F30_66B480);
        func_80011184_11D84(p->item, 128, 152);
        func_80034E8C_35A8C(func_801D5984_667ED4);
        break;
    default:
        if (!func_80023508_24108()) goto message;
        func_801D0DD4_663324(p->item, D_801D8F8C_66B4DC);
        func_80011184_11D84(p->item, 128, 0x99);
        func_80034E8C_35A8C(func_801D5984_667ED4);
        break;
    }
    return id;
}
