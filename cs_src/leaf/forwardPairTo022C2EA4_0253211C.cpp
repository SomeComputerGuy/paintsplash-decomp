#include "paintsplash.h"

struct PairSource0253211C {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(PairSource0253211C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairSource0253211C, mField0x4, 0x4);

PAINTSPLASH_OPAQUE(PairDest0253211C);

static PairDest0253211C* forwardPairTo022C2EA4_0253211C(PairSource0253211C* source, PairDest0253211C* dest)
{
    PAINTSPLASH_FUNC(0x0253211C, PairDest0253211C*, source, dest);
    if (gabi::ea(dest) == 0) return gabi::at<PairDest0253211C>(gabi::ea(source));
    return gabi::call<PairDest0253211C*>(0x022C2EA4, dest, dest, (u32)source->mField0x0, (u32)source->mField0x4);
}

VERIFY(0x0253211C, forwardPairTo022C2EA4_0253211C);
