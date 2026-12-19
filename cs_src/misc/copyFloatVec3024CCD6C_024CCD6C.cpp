#include "paintsplash.h"
#include "g_globals.h"

struct FloatVecSource024CCD6C {
    u8 _pad0x154[0x154];
    be<f32> mField0x154;
    be<f32> mField0x158;
    be<f32> mField0x15C;
};

struct FlagObject024CCD6C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FloatVecSource024CCD6C, mField0x154, 0x154);
PAINTSPLASH_OFFSET(FloatVecSource024CCD6C, mField0x158, 0x158);
PAINTSPLASH_OFFSET(FloatVecSource024CCD6C, mField0x15C, 0x15C);
PAINTSPLASH_OFFSET(FlagObject024CCD6C, mField0x14, 0x14);

static void copyFloatVec3024CCD6C(u32 source, be<f32>* outX, be<f32>* outY, be<f32>* outZ)
{
    PAINTSPLASH_FUNC(0x024CCD6C, void, source, outX, outY, outZ);
    u32 middle = gabi::call<u32>(0x02414A40, source);
    FloatVecSource024CCD6C* vec = gabi::call<FloatVecSource024CCD6C*>(0x021348B0, middle);
    *outX = vec->mField0x154;
    *outY = vec->mField0x158;
    *outZ = vec->mField0x15C;
    FlagObject024CCD6C* flag = gabi::call<FlagObject024CCD6C*>(0x0211CF98, g_100B5F3C.get());
    flag->mField0x14 = 1u;
}

VERIFY(0x024CCD6C, copyFloatVec3024CCD6C);
