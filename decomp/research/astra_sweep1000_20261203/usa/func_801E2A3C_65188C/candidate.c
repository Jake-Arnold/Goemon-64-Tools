typedef struct {char pad[0x5c];
 signed char mode,pad2[2],delta;
 unsigned short step,angle;
} State;
void func_801E2A3C_65188C(State *s){unsigned short a=s->angle;
unsigned short b=s->step;
signed char c;
a+=b;
s->angle=a;
if(!((unsigned)(a-0x420)<0x7c1)){c=s->delta;
s->mode=0;
c=-(int)c;
;
{b=(int)((unsigned)b+c);
s->delta=c;
s->step=b;
}}}
