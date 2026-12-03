typedef int s32;
typedef struct { char header[0x28]; unsigned short index, pad; int payload; } Entry;extern int func_80001E50_2A50(int, int);void func_800143AC_14FAC(Entry *p){int b=p->payload; int a=p->index+1;func_80001E50_2A50(a,b);}
