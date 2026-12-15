#include "paintsplash.h"

struct Pair021B4A80 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(Pair021B4A80, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Pair021B4A80, mSecond0x4, 0x4);

static u32 destroyPairObject_021B4A80(u32 unused, Pair021B4A80* pair, u32 third)
{
    PAINTSPLASH_FUNC(0x021B4A80, u32, unused, pair, third);
    if ((pair->mFirst0x0.get() | pair->mSecond0x4.get()) == 0) {
        return unused;
    }
    u32 result = gabi::call<u32>(0x02414A40u, pair);
    if (result == 0) {
        return result;
    }
    u32 secondResult = gabi::call<u32>(0x02414A40u, pair);
    u32 thirdResult = gabi::call<u32>(0x021349C0u, secondResult);
    return gabi::call<u32>(0x021C098Cu, thirdResult, third);
}

VERIFY(0x021B4A80, destroyPairObject_021B4A80);
