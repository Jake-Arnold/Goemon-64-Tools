extern struct{char p[0x48]; int seed;} D_80162420_163020;extern char *g_system_ptr;extern char D_3B07A[];extern double D_8023F288_5FA818;
int func_8021E024_5D95B4(int max){float value;D_80162420_163020.seed=((D_80162420_163020.seed*23+2346)^*(unsigned short *)(D_3B07A+(unsigned int)g_system_ptr))%4535;value=(float)((D_80162420_163020.seed*max)*D_8023F288_5FA818);return (int)value;}
