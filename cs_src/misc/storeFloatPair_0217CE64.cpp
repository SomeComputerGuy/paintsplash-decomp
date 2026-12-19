#include "paintsplash.h"
#include "g_globals.h"

struct FloatPairTarget0217CE64 {
    u8 _pad0x52C[0x52C];
    be<f32> mFirst0x52C;
    be<f32> mSecond0x530;
};

PAINTSPLASH_OFFSET(FloatPairTarget0217CE64, mFirst0x52C, 0x52C);
PAINTSPLASH_OFFSET(FloatPairTarget0217CE64, mSecond0x530, 0x530);

static u32 storeFloatPair0217CE64(u32 self, u32 index, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0217CE64, u32, self, index, first, second);
    f32 third = g_1001D604.get();
    u32 resolved = gabi::call<u32>(0x0217CE4C, self, index, first, second, third);
    FloatPairTarget0217CE64* target = gabi::at<FloatPairTarget0217CE64>(resolved + index * 0x318u);
    target->mSecond0x530 = second, target->mFirst0x52C = first;
    return resolved;
}

VERIFY(0x0217CE64, storeFloatPair0217CE64);
