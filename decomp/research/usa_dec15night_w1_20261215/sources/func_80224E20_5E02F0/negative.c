typedef unsigned short u16;
typedef struct {u16 buttons, delay;} Sample;
typedef struct Replay { char pad[0xA6]; u16 left; char pad2[0x1C]; Sample *head; char pad3[0x22]; u16 buttons; } Replay;
extern int D_8023B410_5F68E0;
extern void *D_8015CD8C[];
extern char *D_8015C5C8_15D1C8;
extern Sample *func_800148F0_154F0(char *, int);
void func_80224E20_5E02F0(Replay *r) {
    Sample *s;
    int i;
    if (D_8023B410_5F68E0 == 3) return;
    if (D_8015CD8C[0] == 0) {
        D_8015CD8C[0] = r->head = func_800148F0_154F0(D_8015C5C8_15D1C8 + 0xC7FA4, 0x1000);
    } else {
        r->head = D_8015CD8C[0];
    }
    if (D_8023B410_5F68E0 == 0) {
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
