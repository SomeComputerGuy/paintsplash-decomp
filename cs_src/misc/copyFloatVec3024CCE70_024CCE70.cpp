#include "paintsplash.h"
#include "g_globals.h"

struct FloatVecSource024CCE70 {
    u8 _pad0x24[0x24];
    be<f32> mField0x24;
    be<f32> mField0x28;
    be<f32> mField0x2C;
};

struct FlagObject024CCE70 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FloatVecSource024CCE70, mField0x24, 0x24);
PAINTSPLASH_OFFSET(FloatVecSource024CCE70, mField0x28, 0x28);
PAINTSPLASH_OFFSET(FloatVecSource024CCE70, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(FlagObject024CCE70, mField0x14, 0x14);

static void copyFloatVec3024CCE70(u32 source, be<f32>* outX, be<f32>* outY, be<f32>* outZ)
{
    PAINTSPLASH_FUNC(0x024CCE70, void, source, outX, outY, outZ);
    u32 middle = gabi::call<u32>(0x02414A40, source);
    FloatVecSource024CCE70* vec = gabi::call<FloatVecSource024CCE70*>(0x021348B0, middle);
    *outX = vec->mField0x24;
    *outY = vec->mField0x28;
    *outZ = vec->mField0x2C;
    FlagObject024CCE70* flag = gabi::call<FlagObject024CCE70*>(0x0211CF98, g_100B5F3C.get());
    flag->mField0x14 = 1u;
}

VERIFY(0x024CCE70, copyFloatVec3024CCE70);
