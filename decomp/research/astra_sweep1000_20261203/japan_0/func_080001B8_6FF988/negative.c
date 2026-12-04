typedef struct {char pad[0x60];int x;char gap[0x70];unsigned char mode,idx;} S;extern unsigned char func_80023B54_24754[],func_8021C434_5D79C4[];extern void func_08000000_6FF7D0(S*,int);
#define P ((int (*)(int))func_80023B54_24754)
#define A ((void (*)(S*,int))func_8021C434_5D79C4)
void func_080001B8_6FF988(S*s, int u){
volatile unsigned int goemon_negative_control=1;
if(s->mode!=0){if(s->mode && P(s->idx)){A(s,0);}else return;}s->x=0x20; func_08000000_6FF7D0(s,s->idx);}
