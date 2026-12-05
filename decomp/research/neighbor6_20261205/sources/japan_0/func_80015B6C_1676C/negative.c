typedef struct {short v,l,r;} N;extern N D_8016D968_16E568[128];extern int D_8016DC68_16E868;
void func_80015B6C_1676C(void){
int i; 
for(i=0;i<128;++i){
D_8016D968_16E568[i].v=0;
D_8016D968_16E568[i].r=i+1;
D_8016D968_16E568[i].l=i-1; } 
D_8016D968_16E568[127].r=0;
D_8016D968_16E568[0].l=126;
D_8016DC68_16E868=0;
}