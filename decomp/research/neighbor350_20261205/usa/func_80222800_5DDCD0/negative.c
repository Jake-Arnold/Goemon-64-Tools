typedef float M[4]; void func_80222800_5DDCD0(M*out,M*B,M*A){int i,j;for(j=1;j<4;j++){for(i=0;i<4;i++){out[j][i]=(B[0][i]*A[j][0]+B[1][i]*A[j][1]+B[2][i]*A[j][2])+B[3][i]*A[j][3];}}}
