#include "paintsplash.h"

struct PairDest024126F8 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
    be<u32> mThird0x8;
};

PAINTSPLASH_OFFSET(PairDest024126F8, mFirst0x0, 0);
PAINTSPLASH_OFFSET(PairDest024126F8, mSecond0x4, 4);
PAINTSPLASH_OFFSET(PairDest024126F8, mThird0x8, 8);

static u32 callPairAndStore_024126F8(PairDest024126F8* self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x024126F8, u32, self, arg4, arg5, arg6);
    Pair32 pair = gabi::call<Pair32>(0x024126ECu, arg4, arg6);
    self->mFirst0x0 = pair.r3, self->mSecond0x4 = pair.r4, self->mThird0x8 = arg5;
    return pair.r3;
}

VERIFY(0x024126F8, callPairAndStore_024126F8);
