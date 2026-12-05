#include "m2c_types.h"
typedef struct {char pad[0x18];u32 val;} Obj; typedef struct Node{struct Node *next;char pad[0x88];Obj *obj;}Node;Node *func_801F0D4C_5ACC5C(Obj *arg,Node *arg1){Node *node=arg1; Obj *obj;u32 x;node=arg1;if(arg==0)return 0;x=arg->val;while(node->next){obj=node->obj;if(obj!=0){u32 y=obj->val;if(x==y)return node;}node=node->next;}return 0;}
