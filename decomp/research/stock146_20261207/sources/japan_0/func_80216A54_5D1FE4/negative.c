typedef struct {char pad[0xd0]; unsigned char alpha;} Actor;
extern const double D_8023EBF8_5FA188, D_8023EC00_5FA190;
extern void func_8021EFDC_5DA56C(Actor *,int,int,int,int); extern void func_80034B44_35744(void);
void func_80216A54_5D1FE4(Actor *s, void *transform){
    s->alpha -= D_8023EBF8_5FA188;
    func_8021EFDC_5DA56C(s,s->alpha,0,0,0);
    if (s->alpha >= D_8023EC00_5FA190) func_80034B44_35744();
}
