#include "paintsplash.h"

struct PairSource02532308 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(PairSource02532308, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairSource02532308, mField0x4, 0x4);

PAINTSPLASH_OPAQUE(PairDest02532308);

static PairDest02532308* forwardPairTo022C9378_02532308(PairSource02532308* source, PairDest02532308* dest)
{
    PAINTSPLASH_FUNC(0x02532308, PairDest02532308*, source, dest);
    if (gabi::ea(dest) == 0) return gabi::at<PairDest02532308>(gabi::ea(source));
    return gabi::call<PairDest02532308*>(0x022C9378, dest, dest, (u32)source->mField0x0, (u32)source->mField0x4);
}

VERIFY(0x02532308, forwardPairTo022C9378_02532308);
