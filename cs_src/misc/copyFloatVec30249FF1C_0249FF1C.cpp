#include "paintsplash.h"
#include "g_globals.h"

struct FloatVecSource0249FF1C {
    u8 _pad0x54[0x54];
    be<f32> mField0x54;
    be<f32> mField0x58;
    be<f32> mField0x5C;
};

struct FlagObject0249FF1C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FloatVecSource0249FF1C, mField0x54, 0x54);
PAINTSPLASH_OFFSET(FloatVecSource0249FF1C, mField0x58, 0x58);
PAINTSPLASH_OFFSET(FloatVecSource0249FF1C, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(FlagObject0249FF1C, mField0x14, 0x14);

static void copyFloatVec30249FF1C(u32 source, be<f32>* outX, be<f32>* outY, be<f32>* outZ)
{
    PAINTSPLASH_FUNC(0x0249FF1C, void, source, outX, outY, outZ);
    u32 middle = gabi::call<u32>(0x02414A40, source);
    FloatVecSource0249FF1C* vec = gabi::call<FloatVecSource0249FF1C*>(0x02135090, middle);
    *outX = vec->mField0x54;
    *outY = vec->mField0x58;
    *outZ = vec->mField0x5C;
    FlagObject0249FF1C* flag = gabi::call<FlagObject0249FF1C*>(0x0211CF98, g_100B5F3C.get());
    flag->mField0x14 = 1u;
}

VERIFY(0x0249FF1C, copyFloatVec30249FF1C);
