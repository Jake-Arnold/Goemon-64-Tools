typedef struct Actor Actor;
typedef struct Chain {Actor *next;} Chain;
struct Actor { Actor *next; unsigned char pad04[0x1c]; unsigned short depth; unsigned char pad22[0x42]; unsigned char kind, enabled, mode; char rest[0x75]; Chain *owner; };
extern int D_80209804_5C57D4[];
void func_801EDEE4_5A9EB4(Actor *a,int mode){Chain *owner=a->owner;unsigned short dep=a->depth;Actor *p=owner->next;for (;p;p=p->next){if (p->depth<=dep) break; if(D_80209804_5C57D4[p->kind] == 1){p->enabled=0; p->mode=mode;}}}
