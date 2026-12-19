#include "paintsplash.h"
#include "g_globals.h"

struct FloatTripleTarget024CCC90 {
    u8 _pad0x154[0x154];
    be<f32> mValue0x154;
    be<f32> mValue0x158;
    be<f32> mValue0x15C;
};

PAINTSPLASH_OFFSET(FloatTripleTarget024CCC90, mValue0x154, 340);
PAINTSPLASH_OFFSET(FloatTripleTarget024CCC90, mValue0x158, 344);
PAINTSPLASH_OFFSET(FloatTripleTarget024CCC90, mValue0x15C, 348);

struct RegisteredSingleton024CCC90 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton024CCC90, mRegistered0x14, 0x14);

static void storeFloatTriple_024CCC90(u32 self, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x024CCC90, void, self, firstValue, secondValue, thirdValue);
    u32 resolvedObject = gabi::call<u32>(0x02414A40, self);
    FloatTripleTarget024CCC90* target = gabi::call<FloatTripleTarget024CCC90*>(0x021348B0, resolvedObject);
    target->mValue0x154 = firstValue, target->mValue0x158 = secondValue, target->mValue0x15C = thirdValue, gabi::call<RegisteredSingleton024CCC90*>(0x0211CF98, g_100B5F3C.get())->mRegistered0x14 = 1u;
}

VERIFY(0x024CCC90, storeFloatTriple_024CCC90);
