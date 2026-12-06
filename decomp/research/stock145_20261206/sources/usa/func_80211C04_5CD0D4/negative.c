typedef struct {char pad[0xd0]; unsigned char alpha;} Actor;
extern const double D_80239EE8_5F53B8, D_80239EF0_5F53C0;
extern void func_8021A26C_5D573C(Actor *,int,int,int,int); extern void func_80034ED4_35AD4(void);
void func_80211C04_5CD0D4(Actor *s, void *transform){
    s->alpha -= D_80239EE8_5F53B8;
    func_8021A26C_5D573C(s,s->alpha,0,0,0);
    if (s->alpha >= D_80239EF0_5F53C0) func_80034ED4_35AD4();
}
