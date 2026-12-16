#include "paintsplash.h"

struct VecInit0228A43C {
    be<u8> mInitialized;
    be<u8> mResult;
    be<u8> mNeedsInit;
    u8 _pad0x3;
    be<f32> mVecX;
    be<f32> mVecY;
    be<f32> mVecZ;
};

PAINTSPLASH_OFFSET(VecInit0228A43C, mInitialized, 0x0);
PAINTSPLASH_OFFSET(VecInit0228A43C, mResult, 0x1);
PAINTSPLASH_OFFSET(VecInit0228A43C, mNeedsInit, 0x2);
PAINTSPLASH_OFFSET(VecInit0228A43C, mVecX, 0x4);
PAINTSPLASH_OFFSET(VecInit0228A43C, mVecY, 0x8);
PAINTSPLASH_OFFSET(VecInit0228A43C, mVecZ, 0xC);
PAINTSPLASH_SIZE(VecInit0228A43C, 0x10);

static u32 initVecAndProcess_0228A43C(u32 unused, u32 vecOwner, u32 context, VecInit0228A43C* self)
{
    PAINTSPLASH_FUNC(0x0228A43C, u32, unused, vecOwner, context, self);
    if (self->mNeedsInit != 0) {
        f32 value = gabi::load<f32>(0x1001AE38);
        self->mVecX = value, self->mVecZ = value, self->mVecY = value;
    }
    u32 result = gabi::call<u32>(0x02287F14, context, vecOwner + 4);
    self->mResult = (u8)result, self->mInitialized = 1;
    return result;
}

VERIFY(0x0228A43C, initVecAndProcess_0228A43C);
