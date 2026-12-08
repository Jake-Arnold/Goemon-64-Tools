#define F(p,t,o) (*(t*)((char*)(p)+(o)))
typedef struct {char data[20];} Image;
extern Image D_080028E8_724578[];
extern double D_08002FD0_724C60;
extern void func_08000000_721C90(void *, Image *, unsigned int);
void func_08000428_7220B8(char *actor,char *display) {
    char *s = actor + 0x5c;
    float dist;
    void *commands;
    if (F(s,float,0xc)>D_08002FD0_724C60) {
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
    F(display,unsigned int,0x30)=(unsigned int)commands|0x20000000;
    func_08000000_721C90(commands, &D_080028E8_724578[F(s,int,0x10)], (unsigned char)(unsigned int) F(s,float,4));
}
