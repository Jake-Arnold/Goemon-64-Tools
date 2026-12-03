typedef float M[3]; void func_8022763C_5E2BCC(M*out,M*B,M*A){
*(volatile int *)0x80000000=1;
{int i,j;for(j=0;j<3;j++){for(i=0;i<3;i++){out[j][i]=B[0][i]*A[j][0]+B[1][i]*A[j][1]+B[2][i]*A[j][2];}}}
}
