#include "paintsplash.h"

struct PairSource02532320 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(PairSource02532320, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairSource02532320, mField0x4, 0x4);

PAINTSPLASH_OPAQUE(PairDest02532320);

static PairDest02532320* forwardPairTo022C9378_02532320(PairSource02532320* source, PairDest02532320* dest)
{
    PAINTSPLASH_FUNC(0x02532320, PairDest02532320*, source, dest);
    if (gabi::ea(dest) == 0) return gabi::at<PairDest02532320>(gabi::ea(source));
    return gabi::call<PairDest02532320*>(0x022C9378, dest, dest, (u32)source->mField0x0, (u32)source->mField0x4);
}

VERIFY(0x02532320, forwardPairTo022C9378_02532320);
