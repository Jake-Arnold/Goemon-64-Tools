typedef struct {char pad[0xd0]; unsigned char alpha;} Actor;
extern const double D_80239EC8_5F5398, D_80239ED0_5F53A0;
extern void func_8021DEC4_5D9394(Actor *,int,int,int,int); extern void func_80034ED4_35AD4(void);
void func_80211704_5CCBD4(Actor *s, void *transform){
    s->alpha -= D_80239EC8_5F5398;
    func_8021DEC4_5D9394(s,s->alpha,0,0,0);
    if (s->alpha >= D_80239ED0_5F53A0) func_80034ED4_35AD4();
}
