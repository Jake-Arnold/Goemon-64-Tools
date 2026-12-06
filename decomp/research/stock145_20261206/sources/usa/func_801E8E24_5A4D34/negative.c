typedef struct Actor Actor;
typedef struct Chain {Actor *next;} Chain;
struct Actor { Actor *next; unsigned char pad04[0x1c]; unsigned short depth; unsigned char pad22[0x42]; unsigned char kind, enabled, mode; char rest[0x75]; Chain *owner; };
extern int D_80204914_5C0824[];
void func_801E8E24_5A4D34(Actor *a,int mode){Chain *owner=a->owner;unsigned short dep=a->depth;Actor *p=owner->next;for (;p;p=p->next){if (p->depth<=dep) break; if(D_80204914_5C0824[p->kind] == 1){p->enabled=0; p->mode=mode;}}}
