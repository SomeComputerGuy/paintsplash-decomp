#include "paintsplash.h"
#include "g_globals.h"

struct FloatVecSource024CC668 {
    u8 _pad0x18[0x18];
    be<f32> mField0x18;
    be<f32> mField0x1C;
    be<f32> mField0x20;
};

struct FlagObject024CC668 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FloatVecSource024CC668, mField0x18, 0x18);
PAINTSPLASH_OFFSET(FloatVecSource024CC668, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(FloatVecSource024CC668, mField0x20, 0x20);
PAINTSPLASH_OFFSET(FlagObject024CC668, mField0x14, 0x14);

static void copyFloatVec3024CC668(u32 source, be<f32>* outX, be<f32>* outY, be<f32>* outZ)
{
    PAINTSPLASH_FUNC(0x024CC668, void, source, outX, outY, outZ);
    u32 middle = gabi::call<u32>(0x02414A40, source);
    FloatVecSource024CC668* vec = gabi::call<FloatVecSource024CC668*>(0x021348B0, middle);
    *outX = vec->mField0x18;
    *outY = vec->mField0x1C;
    *outZ = vec->mField0x20;
    FlagObject024CC668* flag = gabi::call<FlagObject024CC668*>(0x0211CF98, g_100B5F3C.get());
    flag->mField0x14 = 1u;
}

VERIFY(0x024CC668, copyFloatVec3024CC668);
