#include "paintsplash.h"

struct PairSource02532134 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(PairSource02532134, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairSource02532134, mField0x4, 0x4);

PAINTSPLASH_OPAQUE(PairDest02532134);

static PairDest02532134* forwardPairTo022C2EA4_02532134(PairSource02532134* source, PairDest02532134* dest)
{
    PAINTSPLASH_FUNC(0x02532134, PairDest02532134*, source, dest);
    if (gabi::ea(dest) == 0) return gabi::at<PairDest02532134>(gabi::ea(source));
    return gabi::call<PairDest02532134*>(0x022C2EA4, dest, dest, (u32)source->mField0x0, (u32)source->mField0x4);
}

VERIFY(0x02532134, forwardPairTo022C2EA4_02532134);
