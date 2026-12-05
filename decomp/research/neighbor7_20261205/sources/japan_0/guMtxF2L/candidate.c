typedef unsigned int u32;
 typedef signed int s32;
 typedef union { long words[4][4];
 long long align;
 } Mtx;
void guMtxF2L(float m[4][4], Mtx *fix) { int i,j;
 int *hi=(int*)fix,*lo=hi+8;
 int a,b;
for(i=0;
i<4;
i++)for(j=0;
j<2;
j++){a=(int)(m[i][2*j]*65536.0f);
b=(int)(m[i][2*j+1]*65536.0f);
*hi++=(a & 0xFFFF0000)|((b>>16)&0xFFFF);
*lo++=((a<<16)&0xFFFF0000)|(b&0xFFFF);
}}