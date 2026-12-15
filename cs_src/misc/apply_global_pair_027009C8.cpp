#include "paintsplash.h"

struct Pair027009C8 {
    be<u32> mFirst;
    be<u32> mSecond;
};

static constexpr u32 kGlobalAddress027009C8 = 0x100ABBA0u;

static u32 applyGlobalPair027009C8(u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x027009C8, u32, first, second, third);
    gabi::Local<Pair027009C8> pair;
    Pair027009C8* globalPair = gabi::at<Pair027009C8>(kGlobalAddress027009C8);
    pair->mFirst = globalPair->mFirst; pair->mSecond = globalPair->mSecond;
    return gabi::call<u32>(0x02705234, first, second, pair.get(), third);
}

VERIFY(0x027009C8, applyGlobalPair027009C8);
