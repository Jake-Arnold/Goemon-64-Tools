typedef float f32; typedef double f64;
typedef struct { float prefix[6]; float x, y, z; float unknown24, normalY; float unknown2C[3]; short valid, unknown3A; float distanceSquared; float unknown40[2]; } Hit;
extern Hit func_80031F28_32B28(f32, f32, f32, f32, f32, f32, f32);
extern void func_80030308_30F08(f32 *, f32 *, f32 *, f32 *, Hit *);
Hit func_800303B0_30FB0(f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    Hit sample, best;
    f32 radialExtent, wideX, wideZ, d60X, d60Z, d120X, d120Z, d150X, d150Z, d210X, d210Z, d240X, d240Z, d300X, d300Z, d330X, d330Z, posX, negX, posZ, negZ, radiusSquared;
    wideX = (f64) arg5 * 0.866025403;
    wideZ = (f64) arg5 * 0.5;
    radiusSquared = arg5 * arg5;
    radialExtent = arg5;
    best.valid = 0;
    best.distanceSquared = radiusSquared + 1.0f;
    posX = 0.0f;
    negX = 0.0f;
    posZ = 0.0f;
    negZ = 0.0f;
    sample = func_80031F28_32B28(arg1, arg2, arg4, 1.0f, 0.0f, 0.0f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        sample.x -= radialExtent;
        if (sample.x > 0.0f) {
            sample.x = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg2, arg4, 0.64f, 0.0f, 0.36f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        sample.x -= wideX;
        if (sample.x > 0.0f) {
            sample.x = 0.0f;
        }
        sample.z -= wideZ;
        if (sample.z > 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg2, arg4, 0.36f, 0.0f, 0.64f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        d60X = (f32) wideZ;
        sample.x -= d60X;
        if (sample.x > 0.0f) {
            sample.x = 0.0f;
        }
        d60Z = (f32) wideX;
        sample.z -= d60Z;
        if (sample.z > 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg2, arg4, 0.0f, 0.0f, 1.0f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        sample.z -= radialExtent;
        if (sample.z > 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg2, arg4, -0.36f, 0.0f, 0.64f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        d120X = (f32) wideZ;
        sample.x += d120X;
        if (sample.x < 0.0f) {
            sample.x = 0.0f;
        }
        d120Z = (f32) wideX;
        sample.z -= d120Z;
        if (sample.z > 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg2, arg4, -0.64f, 0.0f, 0.36f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        d150X = (f32) wideX;
        sample.x += d150X;
        if (sample.x < 0.0f) {
            sample.x = 0.0f;
        }
        d150Z = (f32) wideZ;
        sample.z -= d150Z;
        if (sample.z > 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg2, arg4, -1.0f, 0.0f, 0.0f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        sample.x += radialExtent;
        if (sample.x < 0.0f) {
            sample.x = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg2, arg4, -0.64f, 0.0f, -0.36f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        d210X = (f32) wideX;
        sample.x += d210X;
        if (sample.x < 0.0f) {
            sample.x = 0.0f;
        }
        d210Z = (f32) wideZ;
        sample.z += d210Z;
        if (sample.z < 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg2, arg4, -0.36f, 0.0f, -0.64f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        d240X = (f32) wideZ;
        sample.x += d240X;
        if (sample.x < 0.0f) {
            sample.x = 0.0f;
        }
        d240Z = (f32) wideX;
        sample.z += d240Z;
        if (sample.z < 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg2, arg4, 0.0f, 0.0f, -1.0f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        sample.z += radialExtent;
        if (sample.z < 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg2, arg4, 0.36f, 0.0f, -0.64f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        d300X = (f32) wideZ;
        sample.x -= d300X;
        if (sample.x > 0.0f) {
            sample.x = 0.0f;
        }
        d300Z = (f32) wideX;
        sample.z += d300Z;
        if (sample.z < 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg2, arg4, 0.64f, 0.0f, -0.36f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        d330X = (f32) wideX;
        sample.x -= d330X;
        if (sample.x > 0.0f) {
            sample.x = 0.0f;
        }
        d330Z = (f32) wideZ;
        sample.z += d330Z;
        if (sample.z < 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg3, arg4, 1.0f, 0.0f, 0.0f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        sample.x -= radialExtent;
        if (sample.x > 0.0f) {
            sample.x = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg3, arg4, 0.64f, 0.0f, 0.36f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        sample.x -= wideX;
        if (sample.x > 0.0f) {
            sample.x = 0.0f;
        }
        sample.z -= wideZ;
        if (sample.z > 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg3, arg4, 0.36f, 0.0f, 0.64f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        d60X = (f32) wideZ;
        sample.x -= d60X;
        if (sample.x > 0.0f) {
            sample.x = 0.0f;
        }
        d60Z = (f32) wideX;
        sample.z -= d60Z;
        if (sample.z > 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg3, arg4, 0.0f, 0.0f, 1.0f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        sample.z -= radialExtent;
        if (sample.z > 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg3, arg4, -0.36f, 0.0f, 0.64f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        d120X = (f32) wideZ;
        sample.x += d120X;
        if (sample.x < 0.0f) {
            sample.x = 0.0f;
        }
        d120Z = (f32) wideX;
        sample.z -= d120Z;
        if (sample.z > 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg3, arg4, -0.64f, 0.0f, 0.36f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        d150X = (f32) wideX;
        sample.x += d150X;
        if (sample.x < 0.0f) {
            sample.x = 0.0f;
        }
        d150Z = (f32) wideZ;
        sample.z -= d150Z;
        if (sample.z > 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg3, arg4, -1.0f, 0.0f, 0.0f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        sample.x += radialExtent;
        if (sample.x < 0.0f) {
            sample.x = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg3, arg4, -0.64f, 0.0f, -0.36f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        d210X = (f32) wideX;
        sample.x += d210X;
        if (sample.x < 0.0f) {
            sample.x = 0.0f;
        }
        d210Z = (f32) wideZ;
        sample.z += d210Z;
        if (sample.z < 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg3, arg4, -0.36f, 0.0f, -0.64f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        d240X = (f32) wideZ;
        sample.x += d240X;
        if (sample.x < 0.0f) {
            sample.x = 0.0f;
        }
        d240Z = (f32) wideX;
        sample.z += d240Z;
        if (sample.z < 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg3, arg4, 0.0f, 0.0f, -1.0f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        sample.z += radialExtent;
        if (sample.z < 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg3, arg4, 0.36f, 0.0f, -0.64f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        d300X = (f32) wideZ;
        sample.x -= d300X;
        if (sample.x > 0.0f) {
            sample.x = 0.0f;
        }
        d300Z = (f32) wideX;
        sample.z += d300Z;
        if (sample.z < 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    sample = func_80031F28_32B28(arg1, arg3, arg4, 0.64f, 0.0f, -0.36f, (arg5 + 2.0f));
    if ((sample.valid == 0x7FFF) && (sample.distanceSquared <= radiusSquared) && ((f64) sample.normalY < 0.5)) {
        if (sample.distanceSquared < best.distanceSquared) {
            best = sample;
        }
        d330X = (f32) wideX;
        sample.x -= d330X;
        if (sample.x > 0.0f) {
            sample.x = 0.0f;
        }
        d330Z = (f32) wideZ;
        sample.z += d330Z;
        if (sample.z < 0.0f) {
            sample.z = 0.0f;
        }
        func_80030308_30F08(&posX, &negX, &posZ, &negZ, &sample);
    }
    if (best.valid == 0x7FFF) {
        best.y = 0.0f;
        best.x = posX + negX;
        best.z = posZ + negZ;
    }
    return best;
}
