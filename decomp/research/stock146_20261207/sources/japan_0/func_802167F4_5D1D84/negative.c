typedef struct {char pad[0xd0]; unsigned char alpha;} Actor;
extern const double D_8023EBE8_5FA178, D_8023EBF0_5FA180;
extern void func_8021EFDC_5DA56C(Actor *,int,int,int,int); extern void func_80034B44_35744(void);
void func_802167F4_5D1D84(Actor *s, void *transform){
    s->alpha -= D_8023EBE8_5FA178;
    func_8021EFDC_5DA56C(s,s->alpha,0,0,0);
    if (s->alpha >= D_8023EBF0_5FA180) func_80034B44_35744();
}
