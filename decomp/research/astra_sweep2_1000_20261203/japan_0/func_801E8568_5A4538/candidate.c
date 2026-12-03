#include "m2c_types.h"
typedef struct { s16 v[4]; } Set; extern Set D_8020940C_5C53DC,D_80209414_5C53E4;
void func_801E8568_5A4538(void *arg0){ Set x=D_8020940C_5C53DC, y=D_80209414_5C53E4;
    M2C_FIELD(arg0, s16 *, 0xCE) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s16 *, 0) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 0x94);
    M2C_FIELD(arg0, u8 *, 0x30) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) | 1);
    M2C_FIELD(arg0, s16 *, 0x40) = (s16) x.v[M2C_FIELD(arg0, u8 *, 0x60)];
    M2C_FIELD(arg0, s16 *, 0x42) = (s16) y.v[M2C_FIELD(arg0, u8 *, 0x60)];
}
