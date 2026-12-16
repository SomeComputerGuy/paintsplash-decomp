#include "paintsplash.h"

struct Object0214629C {
    u8 _pad0x208[0x208];
    be<u32> mField0x208;
    be<u32> mField0x20C;
    be<u32> mField0x210;
    be<u32> mField0x214;
};

struct Pair0214629C {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct PairBlock0214629C {
    Pair0214629C mFirst;
    Pair0214629C mSecond;
};

PAINTSPLASH_OFFSET(Object0214629C, mField0x208, 0x208);
PAINTSPLASH_OFFSET(Object0214629C, mField0x20C, 0x20C);
PAINTSPLASH_OFFSET(Object0214629C, mField0x210, 0x210);
PAINTSPLASH_OFFSET(Object0214629C, mField0x214, 0x214);
PAINTSPLASH_OFFSET(Pair0214629C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Pair0214629C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(PairBlock0214629C, mSecond, 0x8);
PAINTSPLASH_SIZE(Pair0214629C, 8);
PAINTSPLASH_SIZE(PairBlock0214629C, 0x10);

static void submitTwoObjectPairs_0214629C(Object0214629C* object)
{
    PAINTSPLASH_FUNC(0x0214629C, void, object);
    constexpr u32 kPairsOffset = 8u;
    static_assert(kPairsOffset + sizeof(PairBlock0214629C) <= 0x18u);
    gabi::FrameLocal<PairBlock0214629C> pairs(kPairsOffset);
    pairs->mFirst.mField0x0 = object->mField0x208, pairs->mFirst.mField0x4 = object->mField0x20C, pairs->mSecond.mField0x0 = object->mField0x210, pairs->mSecond.mField0x4 = object->mField0x214;
    gabi::call<void>(0x025A39B0, &pairs->mFirst, &pairs->mSecond);
}

VERIFY(0x0214629C, submitTwoObjectPairs_0214629C);
