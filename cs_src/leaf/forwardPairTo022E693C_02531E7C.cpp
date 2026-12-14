#include "paintsplash.h"

struct PairSource02531E7C {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(PairSource02531E7C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairSource02531E7C, mField0x4, 0x4);

PAINTSPLASH_OPAQUE(PairDest02531E7C);

static PairDest02531E7C* forwardPairTo022E693C_02531E7C(PairSource02531E7C* source, PairDest02531E7C* dest)
{
    PAINTSPLASH_FUNC(0x02531E7C, PairDest02531E7C*, source, dest);
    if (gabi::ea(dest) == 0) return gabi::at<PairDest02531E7C>(gabi::ea(source));
    return gabi::call<PairDest02531E7C*>(0x022E693C, dest, dest, (u32)source->mField0x0, (u32)source->mField0x4);
}

VERIFY(0x02531E7C, forwardPairTo022E693C_02531E7C);
