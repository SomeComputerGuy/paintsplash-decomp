#include "paintsplash.h"

struct Pair0270098C {
    be<u32> mFirst;
    be<u32> mSecond;
};

static constexpr u32 kGlobalAddress0270098C = 0x100ABB98u;

static u32 applyGlobalPair0270098C(u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x0270098C, u32, first, second, third);
    gabi::Local<Pair0270098C> pair;
    Pair0270098C* globalPair = gabi::at<Pair0270098C>(kGlobalAddress0270098C);
    pair->mFirst = globalPair->mFirst; pair->mSecond = globalPair->mSecond;
    return gabi::call<u32>(0x02705180, first, second, pair.get(), third);
}

VERIFY(0x0270098C, applyGlobalPair0270098C);
