#include "paintsplash.h"
#include "g_globals.h"

struct FloatTripleTarget024CCEE4 {
    u8 _pad0x6C[0x6C];
    be<f32> mValue0x6C;
    be<f32> mValue0x70;
    be<f32> mValue0x74;
};

PAINTSPLASH_OFFSET(FloatTripleTarget024CCEE4, mValue0x6C, 108);
PAINTSPLASH_OFFSET(FloatTripleTarget024CCEE4, mValue0x70, 112);
PAINTSPLASH_OFFSET(FloatTripleTarget024CCEE4, mValue0x74, 116);

struct RegisteredSingleton024CCEE4 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton024CCEE4, mRegistered0x14, 0x14);

static void storeFloatTriple_024CCEE4(u32 self, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x024CCEE4, void, self, firstValue, secondValue, thirdValue);
    u32 resolvedObject = gabi::call<u32>(0x02414A40, self);
    FloatTripleTarget024CCEE4* target = gabi::call<FloatTripleTarget024CCEE4*>(0x021348B0, resolvedObject);
    target->mValue0x6C = firstValue, target->mValue0x70 = secondValue, target->mValue0x74 = thirdValue, gabi::call<RegisteredSingleton024CCEE4*>(0x0211CF98, g_100B5F3C.get())->mRegistered0x14 = 1u;
}

VERIFY(0x024CCEE4, storeFloatTriple_024CCEE4);
