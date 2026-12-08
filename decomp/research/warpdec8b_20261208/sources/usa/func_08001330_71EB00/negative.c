#define F(p,t,o) (*(t*)((char*)(p)+(o)))
extern double D_080030A0_720870;
extern char func_800108BC_114BC, func_800108E4_114E4;
void func_08001330_71EB00(char *actor,char *display) {
    char *s = actor + 0x5c;
    float dist;
    void *commands;
    if (F(s,float,0x10)>D_080030A0_720870) {
        dist=F(s,float,0xc) < F(s,float,8) ? -(F(s,float,0xc)-F(s,float,8)) : (F(s,float,0xc)-F(s,float,8));
        if (dist < F(s,float,0x10)) {
            F(s,float,8)=F(s,float,0xc);
            F(s,float,0x10)=0.0f;
        } else if (F(s,float,0xc)<F(s,float,8)) {
            F(s,float,8)-=F(s,float,0x10);
        } else {
            F(s,float,8)+=F(s,float,0x10);
        }
    }
    commands=F(s,void *,0x18); F(display,unsigned int,0x30)=(unsigned int)commands | 0x20000000;
    commands=((void *(*)(void *))&func_800108BC_114BC)(commands);
    if (F(s,float,8) >= 1.0) {
        ((void(*)(void*,int,int,int,int,int,int,int,int))&func_800108E4_114E4)(commands,0,0,319,240,F(s,unsigned char,0x14),F(s,unsigned char,0x15),F(s,unsigned char,0x16),(int)F(s,float,8));
    }
}
