typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Leaf {
   struct Leaf *next; u8 flags, slot;
} Leaf;
typedef struct Actor {
   struct Actor *next; u8 pad[20]; Leaf *first; int ignore; u16 key, flags;
} Actor;
typedef struct {Leaf *items[220]; u8 count; u8 pad[3];} Group;
extern Actor *D_80072E08_73A08;
extern Actor *D_80173294_173E94;
typedef struct { u8 pad[0x3AE24]; u16 mask; } State;
extern State g_system;
void func_8000A8B0_B4B0(Group *groups) {
   Actor *limit=0;
   Group *g;
   Leaf *p;
   Actor *it;
   it=D_80173294_173E94=D_80072E08_73A08;
   if(it) do {
      if (!limit || (limit->key >= it->key && (limit=0, 1))) {
         if(it->flags & g_system.mask & 0xD0) {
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
      it=D_80173294_173E94=D_80173294_173E94->next;
   } while(it);
}
