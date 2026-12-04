typedef float M[4]; void func_80227570_5E2B00(M*out,M*B,M*A){
*(volatile int *)0x80000000=1;
{int i,j;for(j=0;j<4;j++){for(i=0;i<4;i++){out[j][i]=(B[0][i]*A[j][0]+B[1][i]*A[j][1]+B[2][i]*A[j][2])+B[3][i]*A[j][3];}}}
}
