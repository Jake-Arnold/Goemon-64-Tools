/* Original-USA file_12 runtime callback; isolated IDO 5.3 research only.
 * reserved[] deliberately fixes original stack-frame geometry; it is not
 * evidence of an actual runtime array or source-level gameplay storage. */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct Placement {u8 pad[0x10]; u8 active;} Placement;
typedef struct Actor {u8 pad0[0x34]; u32 field34; u32 field38; u8 pad1[0x2c]; u32 state; u8 pad2[0x4]; Placement* placement; u8 pad3[2]; u8 range; u8 field77;} Actor;
extern void func_8021DBEC_5D917C(Actor *);
extern void func_80034B44_35744(void);
extern Actor *func_80034A78_35678(void *, void *, int);
extern void func_80034EB4_35AB4(Actor *, void *);
extern void func_80218C68_5D41F8(void);
extern void *D_80162420_163020[];
void func_8021DCA0_5D9230(Actor *actor, void *user) {
   volatile int reserved[3];
   Placement *placement;
   int range;
   Actor *created;
   func_8021DBEC_5D917C(actor);
   actor->field38=0;
   actor->field34=0;
   if (actor->state & 2) {
     placement=actor->placement;
     range=actor->range;
     func_80034B44_35744();
     if (placement) {
       created=func_80034A78_35678(D_80162420_163020[0x8C/4],func_80218C68_5D41F8,0);
       if (created) {
         created->field77=0;
         created->placement=placement;
         created->state=8;
         created->range=range+5;
         func_80034EB4_35AB4(created,func_8021DCA0_5D9230);
       } else placement->active=0;
     }
   }

    *(volatile int *)0x80000000 = 1;
}
