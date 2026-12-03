#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_80038808_39408[];
#define call_func_80038808_39408 ((M2C_UNK (*)(M2C_UNK))func_80038808_39408)
extern u8 func_80200150_5BC120[];
#define call_func_80200150_5BC120 ((M2C_UNK (*)())func_80200150_5BC120)
extern M2C_UNK D_80162420_163020;
extern M2C_UNK func_08002250_6F9DE0;

void func_08002F5C_6FAAEC(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u16 *, 0xDA) != 0) {
        M2C_FIELD(&D_80162420_163020, s32 *, 0xD4) = (s32) (M2C_FIELD(&D_80162420_163020, s32 *, 0xD4) | 1);
        if(M2C_FIELD(arg0, u8 *, 0xD0)==1||M2C_FIELD(arg0, u8 *, 0xD0)==1||M2C_FIELD(arg0, u8 *, 0xD0)==2||M2C_FIELD(arg0, u8 *, 0xD0)==4||M2C_FIELD(arg0, u8 *, 0xD0)==7){call_func_80038808_39408(0x224);}else{call_func_80038808_39408(0x15E);}call_func_80200150_5BC120();
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
        call_func_80034E8C_35A8C(&func_08002250_6F9DE0);
    }
}
