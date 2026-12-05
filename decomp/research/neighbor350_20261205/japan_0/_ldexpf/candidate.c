#include "m2c_types.h"
f64 _ldexpf(f64 v,s32 shift){if(shift) v*=(1<<shift);return v;}
