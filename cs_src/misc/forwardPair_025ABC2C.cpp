#include "paintsplash.h"


struct Pair025ABC2C {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(Pair025ABC2C, mSecond0x4, 0x4);

static void forwardPair_025ABC2C(u32 unusedR3, Pair025ABC2C* source)
{
    PAINTSPLASH_FUNC(0x025ABC2C, void, unusedR3, source);
    gabi::Local<Pair025ABC2C> local;
    local->mFirst0x0 = source->mFirst0x0, local->mSecond0x4 = source->mSecond0x4;
    gabi::call<void>(0x025A2068, local.get());
}

VERIFY(0x025ABC2C, forwardPair_025ABC2C);
