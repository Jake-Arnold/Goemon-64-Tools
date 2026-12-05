extern void guMtxIdentF(float [4][4]);
 void guFrustumF(float m[4][4],float l,float r,float b,float t,float n,float f,float s){int i,j;
guMtxIdentF(m);
m[0][0]=2.0f/(r-l);
m[1][1]=2.0f/(t-b);
m[2][2]=-2.0f/(f-n);
m[3][0]=-(r+l)/(r-l);
m[3][1]=-(t+b)/(t-b);
m[3][2]=-(f+n)/(f-n);
m[3][3]=2.0f;
 for(i=0;
i<4;
i++){for(j=0;
j<4;
j++){m[i][j]=s*m[i][j];
}}}