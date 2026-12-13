typedef unsigned char Byte;
typedef void (*Step)(Byte *, Byte *);
#define F(p,o) (*(float *)((p)+(o)))
extern Byte *func_80035558_36158(Byte *, Step, unsigned, Byte *, float, float, float, int, int, int, float, float, float, int, int);
extern Byte _L080005C0_6B1690[], D_8020FF00_63A980[];
extern void func_8020D010_637A90(Byte *, Byte *);

void func_8020CF68_6379E8(Byte *actor, float scale, float x, float y, float z, float vx, float vy, float vz) {
    Byte *child = func_80035558_36158(actor, func_8020D010_637A90, (unsigned)_L080005C0_6B1690 + 0x40000000, D_8020FF00_63A980,
        x, y, z, 0x8000, 0x8000, 0x8000, scale, scale, scale, 0x4B7, 0);
    if (child) {
        F(child, 0x70) = vx;
        F(child, 0x74) = vy;
        F(child, 0x78) = vz;
    }
}
