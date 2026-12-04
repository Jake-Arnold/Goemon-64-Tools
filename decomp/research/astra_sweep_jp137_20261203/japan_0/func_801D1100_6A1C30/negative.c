typedef struct {char p[0x28];float x;} T;typedef struct {char p[0x18];T*t;} S;
 extern float func_8001B13C_1BD3C(T*);
int func_801D1100_6A1C30(S*s) {T*t=s->t;float a=func_8001B13C_1BD3C(t); int v=0;if(t->x < a-2.0f){v=1;goto end;} else v=0; end:return v;}
