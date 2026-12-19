#include "paintsplash.h"
#include "g_globals.h"

struct FloatTripleTarget024A0124 {
    u8 _pad0x6C[0x6C];
    be<f32> mValue0x6C;
    be<f32> mValue0x70;
    be<f32> mValue0x74;
};

PAINTSPLASH_OFFSET(FloatTripleTarget024A0124, mValue0x6C, 108);
PAINTSPLASH_OFFSET(FloatTripleTarget024A0124, mValue0x70, 112);
PAINTSPLASH_OFFSET(FloatTripleTarget024A0124, mValue0x74, 116);

struct RegisteredSingleton024A0124 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton024A0124, mRegistered0x14, 0x14);

static void storeFloatTriple_024A0124(u32 self, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x024A0124, void, self, firstValue, secondValue, thirdValue);
    u32 resolvedObject = gabi::call<u32>(0x02414A40, self);
    FloatTripleTarget024A0124* target = gabi::call<FloatTripleTarget024A0124*>(0x02135090, resolvedObject);
    target->mValue0x6C = firstValue, target->mValue0x70 = secondValue, target->mValue0x74 = thirdValue, gabi::call<RegisteredSingleton024A0124*>(0x0211CF98, g_100B5F3C.get())->mRegistered0x14 = 1u;
}

VERIFY(0x024A0124, storeFloatTriple_024A0124);
