#include "paintsplash.h"
#include "g_globals.h"

struct FloatTripleTarget0249FF90 {
    u8 _pad0x78[0x78];
    be<f32> mValue0x78;
    be<f32> mValue0x7C;
    be<f32> mValue0x80;
};

PAINTSPLASH_OFFSET(FloatTripleTarget0249FF90, mValue0x78, 120);
PAINTSPLASH_OFFSET(FloatTripleTarget0249FF90, mValue0x7C, 124);
PAINTSPLASH_OFFSET(FloatTripleTarget0249FF90, mValue0x80, 128);

struct RegisteredSingleton0249FF90 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(RegisteredSingleton0249FF90, mRegistered0x14, 0x14);

static void storeFloatTriple_0249FF90(u32 self, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x0249FF90, void, self, firstValue, secondValue, thirdValue);
    u32 resolvedObject = gabi::call<u32>(0x02414A40, self);
    FloatTripleTarget0249FF90* target = gabi::call<FloatTripleTarget0249FF90*>(0x02135090, resolvedObject);
    target->mValue0x78 = firstValue, target->mValue0x7C = secondValue, target->mValue0x80 = thirdValue, gabi::call<RegisteredSingleton0249FF90*>(0x0211CF98, g_100B5F3C.get())->mRegistered0x14 = 1u;
}

VERIFY(0x0249FF90, storeFloatTriple_0249FF90);
