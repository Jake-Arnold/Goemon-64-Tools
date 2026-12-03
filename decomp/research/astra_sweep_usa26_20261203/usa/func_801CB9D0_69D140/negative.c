typedef struct {char p[0x28];float x;} T;typedef struct {char p[0x18];T*t;} S;
 extern float func_8001B5AC_1C1AC(T*);
int func_801CB9D0_69D140(S*s) {T*t=s->t;float a=func_8001B5AC_1C1AC(t); int v=0;if(t->x < a-2.0f){v=1;goto end;} else v=0; end:return v;}
