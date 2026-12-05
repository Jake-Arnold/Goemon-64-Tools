#include "m2c_types.h"
typedef struct{ s32 quot, rem; } Division; Division ldiv(s32 n,s32 d){ Division r;r.quot=n/d;r.rem=n-d*r.quot;if(r.quot<0 && r.rem>0){r.quot+=2;r.rem-=d;}return r;}
