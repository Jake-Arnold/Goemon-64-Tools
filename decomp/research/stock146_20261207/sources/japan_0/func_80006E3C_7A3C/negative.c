typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed short s16; typedef signed int s32;
typedef struct Actor {struct Actor *next;} Actor;
typedef struct {u8 pad[0x298]; Actor *head;} List;
extern int osSetIntMask(int);
void func_80006E3C_7A3C(List *list,Actor *item){
Actor *n;
Actor *prev;
int old;
n=list->head;
prev=0;
old=osSetIntMask(0);
while(n){
if(n==item){
if(prev)prev->next=item->next;
else list->head=item->next;
break;
}
prev=n;
n=n->next;
}
osSetIntMask(old);
}