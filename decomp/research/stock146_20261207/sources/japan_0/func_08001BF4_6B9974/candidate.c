typedef struct { char h[0x16];unsigned short angle;char p[4];float sx,sy,sz;} Transform;
extern double D_0800C308_6C4088,D_0800C310_6C4090; extern float D_0800C318_6C4098; extern void func_08001CA8_6B9A28(void);
extern char func_80034E8C_35A8C[];
void func_08001BF4_6B9974(void *owner,Transform*t){
double amount=D_0800C308_6C4088;
t->sx+=amount;
t->sz+=amount;
if(D_0800C310_6C4090<=t->sx){
float maximum=D_0800C318_6C4098;
t->sz=maximum;
t->sx=maximum;
}
t->angle=(t->angle+2)&1023; if(t->angle==512){t->angle=512;
((void (*)(void (*)(void)))func_80034E8C_35A8C)(func_08001CA8_6B9A28);
}
}