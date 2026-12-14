#include "paintsplash.h"

struct PairSource02531E64 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(PairSource02531E64, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairSource02531E64, mField0x4, 0x4);

PAINTSPLASH_OPAQUE(PairDest02531E64);

static PairDest02531E64* forwardPairTo022E693C_02531E64(PairSource02531E64* source, PairDest02531E64* dest)
{
    PAINTSPLASH_FUNC(0x02531E64, PairDest02531E64*, source, dest);
    if (gabi::ea(dest) == 0) return gabi::at<PairDest02531E64>(gabi::ea(source));
    return gabi::call<PairDest02531E64*>(0x022E693C, dest, dest, (u32)source->mField0x0, (u32)source->mField0x4);
}

VERIFY(0x02531E64, forwardPairTo022E693C_02531E64);
