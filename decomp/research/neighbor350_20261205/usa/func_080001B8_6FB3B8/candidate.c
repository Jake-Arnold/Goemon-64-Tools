typedef struct {char pad[0x60];int x;char gap[0x70];unsigned char mode,idx;} S;extern unsigned char func_80023E94_24A94[],func_802176C4_5D2B94[];extern void func_08000000_6FB200(S*,int);
#define P ((int (*)(int))func_80023E94_24A94)
#define A ((void (*)(S*,int))func_802176C4_5D2B94)
void func_080001B8_6FB3B8(S*s, int u){if(s->mode!=0){if(s->mode && P(s->idx)){A(s,0);}else return;}s->x=0x20; func_08000000_6FB200(s,s->idx);}
