typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed short s16; typedef signed int s32;
typedef struct Node {struct Node *next; u8 tag;} Node;
extern Node *D_8016DAC0_16E6C0[];
extern s16 D_8016DAD8_16E6D8[];
extern void func_800364FC_370FC(Node *);
Node *func_80035FDC_36BDC(Node *p) {
Node *next;
s16 k;
Node **head;
k = p->tag & 0x7F;
next = p->next;
head = &D_8016DAC0_16E6C0[k];
p->next = *head;
*head = p;
D_8016DAD8_16E6D8[k]--;
if (k == 3) {
func_800364FC_370FC(p);
}
return next;
}