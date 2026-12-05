unsigned short __osSumcalc(unsigned char *data,int len) {int i; unsigned sum; unsigned char *p;
sum=0;p=data;
for (i=0;i<len;i++){
sum+=*p++;
sum &= 65535;
}
return sum;
}

