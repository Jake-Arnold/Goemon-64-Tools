typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef unsigned int u32;
typedef union {u32 w; struct {s16 a,b;} p;} Word;
typedef struct {char pad[0xD0]; u32 a,b,c;} Task;
typedef struct {char pad[8]; float x,y,z; u16 ax,ay,az;} Actor;
typedef struct {u16 key;char unused[2];int x,q1,y,q2,z,q3,q4,q5,q6;} Entry;
typedef struct {char p[0x3ae50];Entry entries[];} System;
extern System D_8008CCC0_8D8C0;extern u16 D_800C7B10;extern void func_80034ED4_35AD4(void);
void func_80215B8C_5D105C(Task *t,Actor *o){
 Word a,b,c;u16 i=0;
 a.w=t->a;
 b.w=t->b;
 c.w=t->c;
 if(D_800C7B10){do {i++;}while(D_8008CCC0_8D8C0.entries[i].key);}
 D_8008CCC0_8D8C0.entries[i].key=o->ay;
 D_8008CCC0_8D8C0.entries[i].x=o->x;
 D_8008CCC0_8D8C0.entries[i].y=o->y;
 D_8008CCC0_8D8C0.entries[i].z=o->z;
 D_8008CCC0_8D8C0.entries[i].q4=a.p.a;
 D_8008CCC0_8D8C0.entries[i].q5=a.p.a;
 D_8008CCC0_8D8C0.entries[i].q6=b.p.a;
 D_8008CCC0_8D8C0.entries[i].q1=b.p.b;
 D_8008CCC0_8D8C0.entries[i].q2=c.p.a;
 D_8008CCC0_8D8C0.entries[i].q3=c.p.b;
 func_80034ED4_35AD4();
}
