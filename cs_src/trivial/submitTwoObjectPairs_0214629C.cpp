#include "paintsplash.h"
#include "Class_0214629C.h"

struct Pair0214629C {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct PairBlock0214629C {
    Pair0214629C mFirst;
    Pair0214629C mSecond;
};

PAINTSPLASH_OFFSET(Pair0214629C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Pair0214629C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(PairBlock0214629C, mSecond, 0x8);
PAINTSPLASH_SIZE(Pair0214629C, 8);
PAINTSPLASH_SIZE(PairBlock0214629C, 0x10);

static void submitTwoObjectPairs_0214629C(Class_0214629C* object)
{
    PAINTSPLASH_FUNC(0x0214629C, void, object);
    constexpr u32 kPairsOffset = 8u;
    static_assert(kPairsOffset + sizeof(PairBlock0214629C) <= 0x18u);
    gabi::FrameLocal<PairBlock0214629C> pairs(kPairsOffset);
    pairs->mFirst.mField0x0 = object->field_0x208, pairs->mFirst.mField0x4 = object->field_0x20C, pairs->mSecond.mField0x0 = object->field_0x210, pairs->mSecond.mField0x4 = object->field_0x214;
    gabi::call<void>(0x025A39B0, &pairs->mFirst, &pairs->mSecond);
}

VERIFY(0x0214629C, submitTwoObjectPairs_0214629C);
