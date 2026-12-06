extern struct{char p[0x48]; int seed;} D_8015CC30_15D830;extern char *D_8015C5C8_15D1C8;extern char D_3B07A[];extern double D_8023A578_5F5A48;
int func_802192B4_5D4784(int max){float value;D_8015CC30_15D830.seed=((D_8015CC30_15D830.seed*23+2346)^*(unsigned short *)(D_3B07A+(unsigned int)D_8015C5C8_15D1C8))%4535;value=(float)((D_8015CC30_15D830.seed*max)*D_8023A578_5F5A48);return (int)value;}
