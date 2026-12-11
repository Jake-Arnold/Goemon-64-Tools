typedef unsigned short u16;typedef unsigned int u32;
typedef struct {char pad[0x5C];u16 who,kind;} Task;
typedef struct {char pad[0x2C];u32 address;char p30[4];u16 a;char p36[6];u16 b;char p3e[6];u16 c;} Obj;
typedef struct {u16 a,b;} Pair;
typedef struct {Pair *pair;u32 *addresses;} Row;
extern Row *D_80236988_5F1E58[];extern Row *D_80236984_5F1E54[];
extern int func_800141C4_14DC4(u16);extern void func_80216640_5D1B10(u16,u16);extern void func_80013B14_14714(u16);extern void func_80014218_14E18(Obj *);
void func_80216CE0_5D21B0(Task *t,Obj *o,int idx){
 o->address=(*(Row **)((unsigned long)D_80236988_5F1E58 + ((unsigned int)t->kind * sizeof(Row *)) - sizeof(Row *)))->addresses[idx]+0x40000000;
 o->a=(*(Row **)((unsigned long)D_80236988_5F1E58 + ((unsigned int)t->kind * sizeof(Row *)) - sizeof(Row *)))->pair->a;
 if(func_800141C4_14DC4(o->a)==-1){func_80216640_5D1B10(t->who,o->a);func_80013B14_14714(o->a);}
 o->b=D_80236984_5F1E54[t->kind]->pair->b;
 if(func_800141C4_14DC4(o->b)==-1){func_80216640_5D1B10(t->who,o->b);func_80013B14_14714(o->b);}
 o->c=0x153;
 if(o->b==o->a || o->c==o->a) o->a=0;
 func_80014218_14E18(o);
}
