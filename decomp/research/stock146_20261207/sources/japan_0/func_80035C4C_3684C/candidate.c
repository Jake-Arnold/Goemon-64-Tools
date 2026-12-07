typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed short s16; typedef signed int s32;
typedef struct Node {struct Node *next; u8 tag;} Node;
extern Node *D_801732A0_173EA0[];
extern s16 D_801732B8_173EB8[];
extern void func_8003616C_36D6C(Node *);
Node *func_80035C4C_3684C(Node *p) {
Node *next;
s16 k;
Node **head;
k = p->tag & 0x7F;
next = p->next;
head = &D_801732A0_173EA0[k];
p->next = *head;
*head = p;
D_801732B8_173EB8[k]--;
if (k == 2) {
func_8003616C_36D6C(p);
}
return next;
}