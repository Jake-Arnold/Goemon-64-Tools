typedef signed char s8;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void *func_8000DBF0_E7F0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_801D1F58_5FD338(void *);                  /* extern */
extern unsigned D_8020EED0_63A2B0;
extern M2C_UNK func_801CC10C_5F74EC;

void func_801CC078_5F7458(void *arg0, int unused) {
    unsigned buffer = D_8020EED0_63A2B0 + 0x9f;
    void *sp40;

    sp40 = func_8000DBF0_E7F0(arg0, buffer + 0x20000000, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0, 0);
    func_801D1F58_5FD338(arg0);
    M2C_FIELD(sp40, s8 *, 5) = 0;
    func_8003521C_35E1C(&func_801CC10C_5F74EC);
}
