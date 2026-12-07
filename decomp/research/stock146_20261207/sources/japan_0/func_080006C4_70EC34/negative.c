typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned U32;
typedef struct {
U8 prefix[0x4C];
U8 phase;
U8 p1[0x5e-0x4d];
U16 cls;
U32 flags,category,mask;
U8 p2[0x8a-0x6c];
U16 timer;
U8 p3[0x99-0x8c];
U8 counter;
U8 p4[0xA4-0x9a];
U16 field;
U8 p5[0xD0-0xA6];
union { U8 alpha; U32 sequence; } state;
U32 parameter;
} Actor;
extern U8 func_8021DB18_5D90A8[],func_802213C4_5DC954[],func_8021EBE0_5DA170[];
void func_080006C4_70EC34(Actor*a,U32 flags){
a->flags=flags;
a->category=0x20;
a->field=a->parameter;
a->phase=2;
a->mask=0x400;
((void(*)(Actor*,int,int,int))func_8021DB18_5D90A8)(a,1200,100,0);
a->counter=11;
if(flags & 0x00800000)((void(*)(Actor*))func_802213C4_5DC954)(a);
((void(*)(Actor*,int,int))func_8021EBE0_5DA170)(a,5,0);
}
