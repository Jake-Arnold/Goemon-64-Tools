typedef signed char s8;
typedef unsigned short u16;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))

void func_801EDF80_65C470(void *arg0, u16 arg1) {
    
    u16 var_v1;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0xE8);
    arg1 = arg1 * 16;
    var_v1 = M2C_FIELD(temp_v0, u16 *, 0xE8) + arg1;
    if (var_v1 > 159984) {
        var_v1 = 159984;
    }
    M2C_FIELD(temp_v0, u16 *, 0xE8) = (u16) var_v1;
}
