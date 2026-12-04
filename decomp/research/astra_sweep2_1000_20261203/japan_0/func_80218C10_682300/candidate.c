#include "m2c_types.h"
extern s32 D_8022EE28_698518[];typedef struct {s32 id;u16 type;u16 padding;} Pair;typedef struct {u8 step,index;Pair *cur;} Slot;extern s32 func_800143D0_14FD0(s32,u16);
void func_80218C10_682300(u8 *p,Pair *v,u8 i){Slot *s=(Slot*)(p+0x80)+i;if(p){s->index=0;s->step=0;s->cur=v; *(s32*)(p+8*D_8022EE28_698518[i]+0x38)=func_800143D0_14FD0(v->id,v->type);}}