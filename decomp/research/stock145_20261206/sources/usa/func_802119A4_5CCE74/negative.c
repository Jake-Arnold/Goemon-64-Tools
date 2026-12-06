typedef struct {char pad[0xd0]; unsigned char alpha;} Actor;
extern const double D_80239ED8_5F53A8, D_80239EE0_5F53B0;
extern void func_8021A26C_5D573C(Actor *,int,int,int,int); extern void func_80034ED4_35AD4(void);
void func_802119A4_5CCE74(Actor *s, void *transform){
    s->alpha -= D_80239ED8_5F53A8;
    func_8021A26C_5D573C(s,s->alpha,0,0,0);
    if (s->alpha >= D_80239EE0_5F53B0) func_80034ED4_35AD4();
}
