typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef unsigned int u32;
typedef union {u32 w; struct {s16 a,b;} p;} Word;
typedef struct {char pad[0xD0]; u32 a,b,c;} Task;
typedef struct {char pad[8]; float x,y,z; u16 ax,ay,az;} Actor;
typedef struct {u16 key;char unused[2];int x,q1,y,q2,z,q3,q4,q5,q6;} Entry;
typedef struct {char p[0x3ae50];Entry entries[10];} System;
extern System g_system;extern void func_80034B44_35744(void);
void func_8021A91C_5D5EAC(Task *t,Actor *o){
 Word a,b,c;u16 i=0;
 a.w=t->a;
 b.w=t->b;
 c.w=t->c;
 if(g_system.entries[0].key){do {i++;}while(g_system.entries[i].key);}
 g_system.entries[i].key=o->ay;
 g_system.entries[i].x=o->x;
 g_system.entries[i].y=o->y;
 g_system.entries[i].z=o->z;
 g_system.entries[i].q4=a.p.a;
 g_system.entries[i].q5=a.p.b;
 g_system.entries[i].q6=b.p.a;
 g_system.entries[i].q1=b.p.b;
 g_system.entries[i].q2=c.p.a;
 g_system.entries[i].q3=c.p.b;
 func_80034B44_35744();
}
