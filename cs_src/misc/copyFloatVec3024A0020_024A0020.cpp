#include "paintsplash.h"
#include "g_globals.h"

struct FloatVecSource024A0020 {
    u8 _pad0x48[0x48];
    be<f32> mField0x48;
    be<f32> mField0x4C;
    be<f32> mField0x50;
};

struct FlagObject024A0020 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FloatVecSource024A0020, mField0x48, 0x48);
PAINTSPLASH_OFFSET(FloatVecSource024A0020, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(FloatVecSource024A0020, mField0x50, 0x50);
PAINTSPLASH_OFFSET(FlagObject024A0020, mField0x14, 0x14);

static void copyFloatVec3024A0020(u32 source, be<f32>* outX, be<f32>* outY, be<f32>* outZ)
{
    PAINTSPLASH_FUNC(0x024A0020, void, source, outX, outY, outZ);
    u32 middle = gabi::call<u32>(0x02414A40, source);
    FloatVecSource024A0020* vec = gabi::call<FloatVecSource024A0020*>(0x02135090, middle);
    *outX = vec->mField0x48;
    *outY = vec->mField0x4C;
    *outZ = vec->mField0x50;
    FlagObject024A0020* flag = gabi::call<FlagObject024A0020*>(0x0211CF98, g_100B5F3C.get());
    flag->mField0x14 = 1u;
}

VERIFY(0x024A0020, copyFloatVec3024A0020);
