#include "m2c_types.h"
typedef struct Node {struct Node *next; void *pad; f32 x,y,z;} Node; typedef struct {f32 x,y,z;} Vec;
s32 func_801F342C_5AF3FC(u8 *obj,s32 unused,float x,float y,float z){Node *head=*(Node**)(obj+0x18),*cur; Vec tmp[8],*v; cur=head;if(cur){v=tmp;do{v->x=cur->x;v->y=cur->y;v->z=cur->z;cur=cur->next;v++;}while(cur);} cur=head->next;v=tmp;if(cur){do{cur->x=v->x;cur->y=v->y;cur->z=v->z;cur=cur->next;v++;}while(cur);}head->x=x;head->y=y;head->z=z;{ *(volatile s32 *)0x80000000 = 1; } return 0;}
