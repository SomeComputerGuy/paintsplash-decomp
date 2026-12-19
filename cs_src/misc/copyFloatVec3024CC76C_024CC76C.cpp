#include "paintsplash.h"
#include "g_globals.h"

struct FloatVecSource024CC76C {
    u8 _pad0x54[0x54];
    be<f32> mField0x54;
    be<f32> mField0x58;
    be<f32> mField0x5C;
};

struct FlagObject024CC76C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FloatVecSource024CC76C, mField0x54, 0x54);
PAINTSPLASH_OFFSET(FloatVecSource024CC76C, mField0x58, 0x58);
PAINTSPLASH_OFFSET(FloatVecSource024CC76C, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(FlagObject024CC76C, mField0x14, 0x14);

static void copyFloatVec3024CC76C(u32 source, be<f32>* outX, be<f32>* outY, be<f32>* outZ)
{
    PAINTSPLASH_FUNC(0x024CC76C, void, source, outX, outY, outZ);
    u32 middle = gabi::call<u32>(0x02414A40, source);
    FloatVecSource024CC76C* vec = gabi::call<FloatVecSource024CC76C*>(0x021348B0, middle);
    *outX = vec->mField0x54;
    *outY = vec->mField0x58;
    *outZ = vec->mField0x5C;
    FlagObject024CC76C* flag = gabi::call<FlagObject024CC76C*>(0x0211CF98, g_100B5F3C.get());
    flag->mField0x14 = 1u;
}

VERIFY(0x024CC76C, copyFloatVec3024CC76C);
