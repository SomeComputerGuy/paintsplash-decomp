#include "paintsplash.h"
#include "g_globals.h"

struct FloatVecSource024CCC1C {
    u8 _pad0x84[0x84];
    be<f32> mField0x84;
    be<f32> mField0x88;
    be<f32> mField0x8C;
};

struct FlagObject024CCC1C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FloatVecSource024CCC1C, mField0x84, 0x84);
PAINTSPLASH_OFFSET(FloatVecSource024CCC1C, mField0x88, 0x88);
PAINTSPLASH_OFFSET(FloatVecSource024CCC1C, mField0x8C, 0x8C);
PAINTSPLASH_OFFSET(FlagObject024CCC1C, mField0x14, 0x14);

static void copyFloatVec3024CCC1C(u32 source, be<f32>* outX, be<f32>* outY, be<f32>* outZ)
{
    PAINTSPLASH_FUNC(0x024CCC1C, void, source, outX, outY, outZ);
    u32 middle = gabi::call<u32>(0x02414A40, source);
    FloatVecSource024CCC1C* vec = gabi::call<FloatVecSource024CCC1C*>(0x021348B0, middle);
    *outX = vec->mField0x84;
    *outY = vec->mField0x88;
    *outZ = vec->mField0x8C;
    FlagObject024CCC1C* flag = gabi::call<FlagObject024CCC1C*>(0x0211CF98, g_100B5F3C.get());
    flag->mField0x14 = 1u;
}

VERIFY(0x024CCC1C, copyFloatVec3024CCC1C);
