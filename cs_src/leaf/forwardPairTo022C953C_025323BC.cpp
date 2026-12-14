#include "paintsplash.h"

struct PairSource025323BC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(PairSource025323BC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairSource025323BC, mField0x4, 0x4);

PAINTSPLASH_OPAQUE(PairDest025323BC);

static PairDest025323BC* forwardPairTo022C953C_025323BC(PairSource025323BC* source, PairDest025323BC* dest)
{
    PAINTSPLASH_FUNC(0x025323BC, PairDest025323BC*, source, dest);
    if (gabi::ea(dest) == 0) return gabi::at<PairDest025323BC>(gabi::ea(source));
    return gabi::call<PairDest025323BC*>(0x022C953C, dest, dest, (u32)source->mField0x0, (u32)source->mField0x4);
}

VERIFY(0x025323BC, forwardPairTo022C953C_025323BC);
