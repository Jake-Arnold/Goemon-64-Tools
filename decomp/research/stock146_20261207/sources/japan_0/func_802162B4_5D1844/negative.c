typedef struct {char pad[0xd0]; unsigned char alpha;} Actor;
extern const double D_8023EBC8_5FA158, D_8023EBD0_5FA160;
extern void func_8021EFDC_5DA56C(Actor *,int,int,int,int); extern void func_80034B44_35744(void);
void func_802162B4_5D1844(Actor *s, void *transform){
    s->alpha -= D_8023EBC8_5FA158;
    func_8021EFDC_5DA56C(s,s->alpha,0,0,0);
    if (s->alpha >= D_8023EBD0_5FA160) func_80034B44_35744();
}
