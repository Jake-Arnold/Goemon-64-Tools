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
extern U8 func_80218DA8_5D4278[],func_8021C654_5D7B24[],func_80219E70_5D5340[];
void func_080006C4_70A704(Actor*a,U32 flags){
a->flags=flags;
a->category=0x20;
a->field=a->parameter;
a->phase=2;
a->mask=0x400;
((void(*)(Actor*,int,int,int))func_80218DA8_5D4278)(a,1200,100,0);
a->counter=10;
if(flags & 0x00800000)((void(*)(Actor*))func_8021C654_5D7B24)(a);
((void(*)(Actor*,int,int))func_80219E70_5D5340)(a,5,0);
}
