typedef struct {char p[0x60];
float f;
char q[0x39];
unsigned char state1,state2;
char r[9];
 int a,b,c,d;
} S;
extern double D_801EEE90_65DCE0;

void func_801CF140_63DF90(S*s,int unused){int v=s->d+D_801EEE90_65DCE0;
int a=s->a,b=s->c;
if(v>=0x32c8)s->state2=2;
 a=s->a;
 b=s->c;
 a+=b;
 b-=4001;
s->d=v;
s->a=a;
s->c=b;
s->f=a/1000.0f;
}
