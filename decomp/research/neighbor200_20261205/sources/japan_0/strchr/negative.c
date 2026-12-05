char *strchr(char *s,int c) { unsigned char k=c; for (;*s != k;s++) { if (!*s) return 0; } return s + 1; }
