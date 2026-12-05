typedef struct {short v,l,r;} N;extern N D_80168188_168D88[128];extern int D_80168488_169088;
void func_80015FDC_16BDC(void){
int i; 
for(i=0;i<128;++i){
D_80168188_168D88[i].v=0;
D_80168188_168D88[i].r=i+1;
D_80168188_168D88[i].l=i-1; } 
D_80168188_168D88[127].r=0;
D_80168188_168D88[0].l=127;
D_80168488_169088=0;
}