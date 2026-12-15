typedef unsigned short u16;
typedef struct {u16 buttons, delay;} Sample;
typedef struct Replay { char pad[0xA6]; u16 left; char pad2[0x1C]; Sample *head; char pad3[0x22]; u16 buttons; } Replay;
u16 func_80229D70_5E5300(Replay *r) {
    Sample *s;
    u16 old, next; u16 pressed;
    if (r->left == 0) return 0;
    if (--r->left != 0) return 0;
    s = r->head;
    old = s->buttons;
    s++;
    r->head = s;
    next = s->buttons;
    pressed = (old ^ s->buttons) & next;
    r->buttons = next;
    r->left = s->delay & 0x1FFF;
    return pressed;
}
