#define F(p,t,o) (*(t*)((char*)(p)+(o)))
typedef struct {char data[20];} Image;
extern Image D_08002938_720108[];
extern double D_08003088_720858;
extern void func_08000000_71D7D0(void *, Image *, unsigned int);
void func_0800043C_71DC0C(char *actor,char *display) {
    char *s = actor + 0x5c;
    float dist;
    void *commands;
    if (F(s,float,0xc)>D_08003088_720858) {
        dist=F(s,float,8) < F(s,float,4) ? -(F(s,float,8)-F(s,float,4)) : (F(s,float,8)-F(s,float,4));
        if (dist < F(s,float,0xc)) {
            F(s,float,4)=F(s,float,8);
            F(s,float,0xc)=0.0f;
        } else if (F(s,float,8)<F(s,float,4)) {
            F(s,float,4)-=F(s,float,0xc);
        } else {
            F(s,float,4)+=F(s,float,0xc);
        }
    }
    commands=F(s,void *,0x14);
    F(display,unsigned int,0x30)=(unsigned int)commands|0x10000000;
    func_08000000_71D7D0(commands, &D_08002938_720108[F(s,int,0x10)], (unsigned char)(unsigned int) F(s,float,4));
}
