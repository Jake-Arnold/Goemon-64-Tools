extern unsigned __osDisableInt(void); extern void __osRestoreInt(unsigned);
extern unsigned osGetCount(void); extern void __osSetCompare(unsigned); extern unsigned D_801CF9D0_1D05D0;
void __osSetTimerIntr(unsigned long long delta) { unsigned long long time; unsigned mask; mask=__osDisableInt(); D_801CF9D0_1D05D0=osGetCount(); time=D_801CF9D0_1D05D0-delta; __osSetCompare((unsigned)time); __osRestoreInt(mask); }

