typedef struct { char pad[0x16]; unsigned short angle; } T; typedef struct { char pad[0x18]; T *p; } S;
int func_08000BC4_7414A4(S*s,int b,int c){int d;T*t=s->p; int a=t->angle; if(b<a+512){ a+=c; d=b-a; if((d<0?-d:d)<c){t->angle=b;return 1;} a&=0x3ff; } else {a-=c; d=b-a; if((d<0?-d:d)<c){t->angle=b;return 1;} if(a<0)a+=1024; } t->angle=a; return 0;}
