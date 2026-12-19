#include "paintsplash.h"
#include "g_globals.h"

struct FloatTripleTarget024CC6DC {
    u8 _pad0x54[0x54];
    be<f32> mValue0x54;
    be<f32> mValue0x58;
    be<f32> mValue0x5C;
};

PAINTSPLASH_OFFSET(FloatTripleTarget024CC6DC, mValue0x54, 84);
PAINTSPLASH_OFFSET(FloatTripleTarget024CC6DC, mValue0x58, 88);
PAINTSPLASH_OFFSET(FloatTripleTarget024CC6DC, mValue0x5C, 92);

struct RegisteredSingleton024CC6DC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton024CC6DC, mRegistered0x14, 0x14);

static void storeFloatTriple_024CC6DC(u32 self, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x024CC6DC, void, self, firstValue, secondValue, thirdValue);
    u32 resolvedObject = gabi::call<u32>(0x02414A40, self);
    FloatTripleTarget024CC6DC* target = gabi::call<FloatTripleTarget024CC6DC*>(0x021348B0, resolvedObject);
    target->mValue0x54 = firstValue, target->mValue0x58 = secondValue, target->mValue0x5C = thirdValue, gabi::call<RegisteredSingleton024CC6DC*>(0x0211CF98, g_100B5F3C.get())->mRegistered0x14 = 1u;
}

VERIFY(0x024CC6DC, storeFloatTriple_024CC6DC);
