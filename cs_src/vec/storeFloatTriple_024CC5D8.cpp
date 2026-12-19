#include "paintsplash.h"
#include "g_globals.h"

struct FloatTripleTarget024CC5D8 {
    u8 _pad0x18[0x18];
    be<f32> mValue0x18;
    be<f32> mValue0x1C;
    be<f32> mValue0x20;
};

PAINTSPLASH_OFFSET(FloatTripleTarget024CC5D8, mValue0x18, 24);
PAINTSPLASH_OFFSET(FloatTripleTarget024CC5D8, mValue0x1C, 28);
PAINTSPLASH_OFFSET(FloatTripleTarget024CC5D8, mValue0x20, 32);

struct RegisteredSingleton024CC5D8 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton024CC5D8, mRegistered0x14, 0x14);

static void storeFloatTriple_024CC5D8(u32 self, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x024CC5D8, void, self, firstValue, secondValue, thirdValue);
    u32 resolvedObject = gabi::call<u32>(0x02414A40, self);
    FloatTripleTarget024CC5D8* target = gabi::call<FloatTripleTarget024CC5D8*>(0x021348B0, resolvedObject);
    target->mValue0x18 = firstValue, target->mValue0x1C = secondValue, target->mValue0x20 = thirdValue, gabi::call<RegisteredSingleton024CC5D8*>(0x0211CF98, g_100B5F3C.get())->mRegistered0x14 = 1u;
}

VERIFY(0x024CC5D8, storeFloatTriple_024CC5D8);
