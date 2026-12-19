#include "paintsplash.h"
#include "g_globals.h"

struct FloatTripleTarget024CC7E0 {
    u8 _pad0x30[0x30];
    be<f32> mValue0x30;
    be<f32> mValue0x34;
    be<f32> mValue0x38;
};

PAINTSPLASH_OFFSET(FloatTripleTarget024CC7E0, mValue0x30, 48);
PAINTSPLASH_OFFSET(FloatTripleTarget024CC7E0, mValue0x34, 52);
PAINTSPLASH_OFFSET(FloatTripleTarget024CC7E0, mValue0x38, 56);

struct RegisteredSingleton024CC7E0 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton024CC7E0, mRegistered0x14, 0x14);

static void storeFloatTriple_024CC7E0(u32 self, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x024CC7E0, void, self, firstValue, secondValue, thirdValue);
    u32 resolvedObject = gabi::call<u32>(0x02414A40, self);
    FloatTripleTarget024CC7E0* target = gabi::call<FloatTripleTarget024CC7E0*>(0x021348B0, resolvedObject);
    target->mValue0x30 = firstValue, target->mValue0x34 = secondValue, target->mValue0x38 = thirdValue, gabi::call<RegisteredSingleton024CC7E0*>(0x0211CF98, g_100B5F3C.get())->mRegistered0x14 = 1u;
}

VERIFY(0x024CC7E0, storeFloatTriple_024CC7E0);
