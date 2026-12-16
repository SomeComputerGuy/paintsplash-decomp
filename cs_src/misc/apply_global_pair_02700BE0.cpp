#include "paintsplash.h"

struct Pair02700BE0 {
    be<u32> mFirst;
    be<u32> mSecond;
};

static constexpr u32 kGlobalAddress02700BE0 = 0x100ABBD8u;

static u32 applyGlobalPair02700BE0(u32 first, u32 second, u32 third, f32 scale)
{
    PAINTSPLASH_FUNC(0x02700BE0, u32, first, second, third, scale);
    gabi::Local<Pair02700BE0> pair;
    Pair02700BE0* globalPair = gabi::at<Pair02700BE0>(kGlobalAddress02700BE0);
    pair->mFirst = globalPair->mFirst; pair->mSecond = globalPair->mSecond;
    return gabi::call<u32>(0x027053CC, first, second, pair.get(), third, scale);
}

VERIFY(0x02700BE0, applyGlobalPair02700BE0);
