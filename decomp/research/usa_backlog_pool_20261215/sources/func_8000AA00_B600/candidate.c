typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Leaf {
   struct Leaf *next; u8 flags, slot;
} Leaf;
typedef struct Actor {
   struct Actor *next; u8 pad[20]; Leaf *first; int ignore; u16 key, flags;
} Actor;
typedef struct {Leaf *items[220]; u8 count; u8 pad[3];} Group;
extern Actor *D_8006D328_6DF28;
extern Actor *D_8016DAB4_16E6B4;
typedef struct { u8 pad[0xAE24]; u16 mask; } State;
extern State D_800BCCC0_BD8C0;
void func_8000AA00_B600(Group *groups) {
   Actor *limit=0;
   Group *g;
   Leaf *p;
   Actor *it;
   it=D_8016DAB4_16E6B4=D_8006D328_6DF28;
   if(it) do {
      if (!limit || (limit->key >= it->key && (limit=0, 1))) {
         if(it->flags & D_800BCCC0_BD8C0.mask & 0xD0) {
            limit=it;
         } else {
            p=it->first;
            /* Preserve the original two successive non-null tests. */
            while (p && p) {
               if (!(p->flags&0x80)) {
                  g=&groups[p->slot];
                  g->items[g->count]=p;
                  ++g->count;
               }
               p=p->next;
            }
         }
      }
      it=D_8016DAB4_16E6B4=D_8016DAB4_16E6B4->next;
   } while(it);
}
