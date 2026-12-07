typedef struct {char pad[0xd0]; unsigned char alpha;} Actor;
extern const double D_8023EBD8_5FA168, D_8023EBE0_5FA170;
extern void func_80222C34_5DE1C4(Actor *,int,int,int,int); extern void func_80034B44_35744(void);
void func_80216554_5D1AE4(Actor *s, void *transform){
    s->alpha -= D_8023EBD8_5FA168;
    func_80222C34_5DE1C4(s,s->alpha,0,0,0);
    if (s->alpha >= D_8023EBE0_5FA170) func_80034B44_35744();
}
