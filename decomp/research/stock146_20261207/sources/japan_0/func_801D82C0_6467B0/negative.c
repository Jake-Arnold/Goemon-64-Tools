typedef unsigned char u8;
typedef struct Actor Actor;
typedef struct { u8 opaque[0x110]; Actor *list[32]; u8 opaque_after_list[0x182]; u8 count; } Roster;
struct Actor { u8 pad0[0x76]; unsigned short state; u8 pad78[0x74]; Roster *roster; };
extern void func_80034B68_35768(Actor *);
void func_801D82C0_6467B0(Actor *actor) {
Roster *r=actor->roster;
Actor **list=r->list;
u8 j, c;
u8 i = 0;
actor->state=0xFFFE;
c=r->count;
while(list[i] != actor) {
++i;
}
r->count=--c;
while(i < c) {
list[i]=list[i+1];
++i;
}
func_80034B68_35768(actor);

}
