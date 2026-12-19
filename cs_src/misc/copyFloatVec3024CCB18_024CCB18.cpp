#include "paintsplash.h"
#include "g_globals.h"

struct FloatVecSource024CCB18 {
    u8 _pad0x78[0x78];
    be<f32> mField0x78;
    be<f32> mField0x7C;
    be<f32> mField0x80;
};

struct FlagObject024CCB18 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FloatVecSource024CCB18, mField0x78, 0x78);
PAINTSPLASH_OFFSET(FloatVecSource024CCB18, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(FloatVecSource024CCB18, mField0x80, 0x80);
PAINTSPLASH_OFFSET(FlagObject024CCB18, mField0x14, 0x14);

static void copyFloatVec3024CCB18(u32 source, be<f32>* outX, be<f32>* outY, be<f32>* outZ)
{
    PAINTSPLASH_FUNC(0x024CCB18, void, source, outX, outY, outZ);
    u32 middle = gabi::call<u32>(0x02414A40, source);
    FloatVecSource024CCB18* vec = gabi::call<FloatVecSource024CCB18*>(0x021348B0, middle);
    *outX = vec->mField0x78;
    *outY = vec->mField0x7C;
    *outZ = vec->mField0x80;
    FlagObject024CCB18* flag = gabi::call<FlagObject024CCB18*>(0x0211CF98, g_100B5F3C.get());
    flag->mField0x14 = 1u;
}

VERIFY(0x024CCB18, copyFloatVec3024CCB18);
