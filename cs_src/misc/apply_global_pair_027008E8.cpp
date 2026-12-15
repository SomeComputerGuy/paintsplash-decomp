#include "paintsplash.h"

struct Pair027008E8 {
    be<u32> mFirst;
    be<u32> mSecond;
};

static constexpr u32 kGlobalAddress027008E8 = 0x100ABB88u;

static u32 applyGlobalPair027008E8(u32 first, u32 second, u32 third, f32 scale)
{
    PAINTSPLASH_FUNC(0x027008E8, u32, first, second, third, scale);
    gabi::Local<Pair027008E8> pair;
    Pair027008E8* globalPair = gabi::at<Pair027008E8>(kGlobalAddress027008E8);
    pair->mFirst = globalPair->mFirst; pair->mSecond = globalPair->mSecond;
    return gabi::call<u32>(0x02704FF4, first, second, pair.get(), third, scale);
}

VERIFY(0x027008E8, applyGlobalPair027008E8);
