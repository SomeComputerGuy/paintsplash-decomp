#include "paintsplash.h"

struct Pair025A3BA0 {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct Source025A3BA0 {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct GlobalValue025A3BA0 {
    be<u32> mValue;
};

static constexpr u32 kGlobalAddress025A3BA0 = 0x100B5F2Cu;

static u32 copyPairToGlobal_025A3BA0(Source025A3BA0* source, f32 scale)
{
    PAINTSPLASH_FUNC(0x025A3BA0, u32, source, scale);
    gabi::Local<Pair025A3BA0> pair;
    pair->mFirst = source->mFirst; pair->mSecond = source->mSecond;
    return gabi::call<u32>(0x025C5A98, (u32)gabi::at<GlobalValue025A3BA0>(kGlobalAddress025A3BA0)->mValue, pair.get(), scale);
}

VERIFY(0x025A3BA0, copyPairToGlobal_025A3BA0);
