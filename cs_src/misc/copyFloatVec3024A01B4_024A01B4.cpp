#include "paintsplash.h"
#include "g_globals.h"

struct FloatVecSource024A01B4 {
    u8 _pad0x6C[0x6C];
    be<f32> mField0x6C;
    be<f32> mField0x70;
    be<f32> mField0x74;
};

struct FlagObject024A01B4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FloatVecSource024A01B4, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(FloatVecSource024A01B4, mField0x70, 0x70);
PAINTSPLASH_OFFSET(FloatVecSource024A01B4, mField0x74, 0x74);
PAINTSPLASH_OFFSET(FlagObject024A01B4, mField0x14, 0x14);

static void copyFloatVec3024A01B4(u32 source, be<f32>* outX, be<f32>* outY, be<f32>* outZ)
{
    PAINTSPLASH_FUNC(0x024A01B4, void, source, outX, outY, outZ);
    u32 middle = gabi::call<u32>(0x02414A40, source);
    FloatVecSource024A01B4* vec = gabi::call<FloatVecSource024A01B4*>(0x02135090, middle);
    *outX = vec->mField0x6C;
    *outY = vec->mField0x70;
    *outZ = vec->mField0x74;
    FlagObject024A01B4* flag = gabi::call<FlagObject024A01B4*>(0x0211CF98, g_100B5F3C.get());
    flag->mField0x14 = 1u;
}

VERIFY(0x024A01B4, copyFloatVec3024A01B4);
