typedef unsigned short u16;typedef unsigned int u32;
typedef struct {char pad[0x5C];u16 who,kind;} Task;
typedef struct {char pad[0x2C];u32 address;char p30[4];u16 a;char p36[6];u16 b;char p3e[6];u16 c;} Obj;
typedef struct {u16 a,b;} Pair;
typedef struct {Pair *pair;u32 *addresses;} Row;
extern Row *D_8023B678_5F6C08[];extern Row *D_8023B674_5F6C04[];
extern int func_80013D54_14954(u16);extern void func_8021B3B0_5D6940(u16,u16);extern void func_800136A4_142A4(u16);extern void func_80013DA8_149A8(Obj *);
void func_8021BA50_5D6FE0(Task *t,Obj *o,int idx){
 o->address=(*(Row **)((unsigned long)D_8023B678_5F6C08 + ((unsigned int)t->kind * sizeof(Row *)) - sizeof(Row *)))->addresses[idx]+0x40000000;
 o->a=(*(Row **)((unsigned long)D_8023B678_5F6C08 + ((unsigned int)t->kind * sizeof(Row *)) - sizeof(Row *)))->pair->a;
 if(func_80013D54_14954(o->a)==-1){func_8021B3B0_5D6940(t->who,o->a);func_800136A4_142A4(o->a);}
 o->b=D_8023B674_5F6C04[t->kind]->pair->b;
 if(func_80013D54_14954(o->b)==-1){func_8021B3B0_5D6940(t->who,o->b);func_800136A4_142A4(o->b);}
 o->c=0x153;
 if(o->b==o->a || o->c==o->a) o->a=0;
 func_80013DA8_149A8(o);
}
