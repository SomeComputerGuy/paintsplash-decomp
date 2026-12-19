#include "paintsplash.h"
#include "g_globals.h"

struct FloatTripleTarget024A0094 {
    u8 _pad0x84[0x84];
    be<f32> mValue0x84;
    be<f32> mValue0x88;
    be<f32> mValue0x8C;
};

PAINTSPLASH_OFFSET(FloatTripleTarget024A0094, mValue0x84, 132);
PAINTSPLASH_OFFSET(FloatTripleTarget024A0094, mValue0x88, 136);
PAINTSPLASH_OFFSET(FloatTripleTarget024A0094, mValue0x8C, 140);

struct RegisteredSingleton024A0094 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton024A0094, mRegistered0x14, 0x14);

static void storeFloatTriple_024A0094(u32 self, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x024A0094, void, self, firstValue, secondValue, thirdValue);
    u32 resolvedObject = gabi::call<u32>(0x02414A40, self);
    FloatTripleTarget024A0094* target = gabi::call<FloatTripleTarget024A0094*>(0x02135090, resolvedObject);
    target->mValue0x84 = firstValue, target->mValue0x88 = secondValue, target->mValue0x8C = thirdValue, gabi::call<RegisteredSingleton024A0094*>(0x0211CF98, g_100B5F3C.get())->mRegistered0x14 = 1u;
}

VERIFY(0x024A0094, storeFloatTriple_024A0094);
