typedef struct { char h[0x16];unsigned short angle;char p[4];float sx,sy,sz;} Transform;
extern double D_0800C378_6BF618,D_0800C380_6BF620; extern float D_0800C388_6BF628; extern void func_08001D0C_6B4FAC(void);
extern char func_8003521C_35E1C[];
void func_08001C58_6B4EF8(void *owner,Transform*t){
double amount=D_0800C378_6BF618;
t->sx+=amount;
t->sz+=amount;
if(D_0800C380_6BF620<=t->sx){
float maximum=D_0800C388_6BF628;
t->sz=maximum;
t->sx=maximum;
}
t->angle=(t->angle+3)&1023; if(t->angle==512){t->angle=512;
((void (*)(void (*)(void)))func_8003521C_35E1C)(func_08001D0C_6B4FAC);
}
}