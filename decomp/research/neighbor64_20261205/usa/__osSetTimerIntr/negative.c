extern unsigned __osDisableInt(void); extern void __osRestoreInt(unsigned);
extern unsigned osGetCount(void); extern void __osSetCompare(unsigned); extern unsigned D_801CA2A0_1CAEA0;
void __osSetTimerIntr(unsigned long long delta) { unsigned long long time; unsigned mask; mask=__osDisableInt(); D_801CA2A0_1CAEA0=osGetCount(); time=D_801CA2A0_1CAEA0-delta; __osSetCompare((unsigned)time); __osRestoreInt(mask); }
