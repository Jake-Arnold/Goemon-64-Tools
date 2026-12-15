typedef unsigned short u16;
typedef struct {u16 buttons, delay;} Sample;
typedef struct Replay { char pad[0xA6]; u16 left; char pad2[0x1C]; Sample *head; char pad3[0x22]; u16 buttons; } Replay;
extern int D_80240120_5FB6B0;
extern void *D_801624C8_1630C8[];
extern char *g_system_ptr;
extern Sample *func_80014480_15080(char *, int);
void func_80229B90_5E5120(Replay *r) {
    Sample *s;
    int i;
    if (D_80240120_5FB6B0 == 2) return;
    if (D_801624C8_1630C8[45] == 0) {
        D_801624C8_1630C8[45] = r->head = func_80014480_15080(g_system_ptr + 0xC7FA4, 0x1000);
    } else {
        r->head = D_801624C8_1630C8[45];
    }
    if (D_80240120_5FB6B0 == 0) {
        s = r->head;
        for (i=0;i!=0x400;i++) {
            s->delay = 0; s->buttons = 0; s++;
        }
        r->left = 0; r->buttons = 0;
    } else {
        s = r->head;
        r->buttons = s->buttons;
        r->left = s->delay;
    }
}
