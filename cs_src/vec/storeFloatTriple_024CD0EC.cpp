#include "paintsplash.h"
#include "g_globals.h"

struct FloatTripleTarget024CD0EC {
    u8 _pad0xC[0xC];
    be<f32> mValue0xC;
    be<f32> mValue0x10;
    be<f32> mValue0x14;
};

PAINTSPLASH_OFFSET(FloatTripleTarget024CD0EC, mValue0xC, 12);
PAINTSPLASH_OFFSET(FloatTripleTarget024CD0EC, mValue0x10, 16);
PAINTSPLASH_OFFSET(FloatTripleTarget024CD0EC, mValue0x14, 20);

struct RegisteredSingleton024CD0EC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton024CD0EC, mRegistered0x14, 0x14);

static void storeFloatTriple_024CD0EC(u32 self, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x024CD0EC, void, self, firstValue, secondValue, thirdValue);
    u32 resolvedObject = gabi::call<u32>(0x02414A40, self);
    FloatTripleTarget024CD0EC* target = gabi::call<FloatTripleTarget024CD0EC*>(0x021348B0, resolvedObject);
    target->mValue0xC = firstValue, target->mValue0x10 = secondValue, target->mValue0x14 = thirdValue, gabi::call<RegisteredSingleton024CD0EC*>(0x0211CF98, g_100B5F3C.get())->mRegistered0x14 = 1u;
}

VERIFY(0x024CD0EC, storeFloatTriple_024CD0EC);
