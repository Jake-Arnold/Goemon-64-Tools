typedef struct Node {unsigned char pad[0x74]; struct Node *next,*first;} Node;
int func_80035FF8_36BF8(Node *a, Node *b){Node *p,*q;if(!a||!b)return 0;p=a->first;q=p;p=p->next;if(p!=b)do{q=p;p=p->next;}while(p!=b);if(!p)return 0;q->next=b->next;b->next=a->first;a->first=b;return 1;}
