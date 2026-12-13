typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

s32 func_800143D0_14FD0(M2C_UNK, M2C_UNK);          /* extern */

void func_801D12B4_6A1DE4(void *volatile arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 handle = func_800143D0_14FD0(arg1, 0x50B);
    void **slot = (void **)((char *)arg0 + 0x5C);
    M2C_FIELD(*slot, s32 *, 0x38) = handle;
    M2C_FIELD(*slot, s16 *, 0x10) = (s16) arg2;
    M2C_FIELD(*slot, f32 *, 0x24) = (f32) (s16) arg2;
    M2C_FIELD(*slot, s16 *, 0x12) = (s16) arg3;
    M2C_FIELD(*slot, f32 *, 0x28) = (f32) (s16) arg3;
}
