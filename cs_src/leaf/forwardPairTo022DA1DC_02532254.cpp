#include "paintsplash.h"

struct PairSource02532254 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(PairSource02532254, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairSource02532254, mField0x4, 0x4);

PAINTSPLASH_OPAQUE(PairDest02532254);

static PairDest02532254* forwardPairTo022DA1DC_02532254(PairSource02532254* source, PairDest02532254* dest)
{
    PAINTSPLASH_FUNC(0x02532254, PairDest02532254*, source, dest);
    if (gabi::ea(dest) == 0) return gabi::at<PairDest02532254>(gabi::ea(source));
    return gabi::call<PairDest02532254*>(0x022DA1DC, dest, dest, (u32)source->mField0x0, (u32)source->mField0x4);
}

VERIFY(0x02532254, forwardPairTo022DA1DC_02532254);
