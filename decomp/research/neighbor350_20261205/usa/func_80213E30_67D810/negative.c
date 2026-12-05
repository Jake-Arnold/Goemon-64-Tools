typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern s32 D_8022A048_693A28[];typedef struct {s32 id;u16 type;u16 padding;} Pair;typedef struct {u8 step,index;Pair *cur;} Slot;extern s32 func_80014840_15440(s32,u16);
void func_80213E30_67D810(u8 *p,Pair *v,u8 i){Slot *s=(Slot*)(p+0x80)+i;if(p){s->index=1;s->step=0;s->cur=v; *(s32*)(p+8*D_8022A048_693A28[i]+0x38)=func_80014840_15440(v->id,v->type);}}