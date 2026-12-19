#include "paintsplash.h"
#include "g_globals.h"

struct FloatVecSource024CC870 {
    u8 _pad0x30[0x30];
    be<f32> mField0x30;
    be<f32> mField0x34;
    be<f32> mField0x38;
};

struct FlagObject024CC870 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FloatVecSource024CC870, mField0x30, 0x30);
PAINTSPLASH_OFFSET(FloatVecSource024CC870, mField0x34, 0x34);
PAINTSPLASH_OFFSET(FloatVecSource024CC870, mField0x38, 0x38);
PAINTSPLASH_OFFSET(FlagObject024CC870, mField0x14, 0x14);

static void copyFloatVec3024CC870(u32 source, be<f32>* outX, be<f32>* outY, be<f32>* outZ)
{
    PAINTSPLASH_FUNC(0x024CC870, void, source, outX, outY, outZ);
    u32 middle = gabi::call<u32>(0x02414A40, source);
    FloatVecSource024CC870* vec = gabi::call<FloatVecSource024CC870*>(0x021348B0, middle);
    *outX = vec->mField0x30;
    *outY = vec->mField0x34;
    *outZ = vec->mField0x38;
    FlagObject024CC870* flag = gabi::call<FlagObject024CC870*>(0x0211CF98, g_100B5F3C.get());
    flag->mField0x14 = 1u;
}

VERIFY(0x024CC870, copyFloatVec3024CC870);
