#include "paintsplash.h"


struct Pair025ABC60 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(Pair025ABC60, mSecond0x4, 0x4);

static void forwardPair_025ABC60(u32 unusedR3, Pair025ABC60* source)
{
    PAINTSPLASH_FUNC(0x025ABC60, void, unusedR3, source);
    gabi::Local<Pair025ABC60> local;
    local->mFirst0x0 = source->mFirst0x0, local->mSecond0x4 = source->mSecond0x4;
    gabi::call<void>(0x025A20BC, local.get());
}

VERIFY(0x025ABC60, forwardPair_025ABC60);
