#include "paintsplash.h"
#include "Class_02532134.h"

PAINTSPLASH_OPAQUE(PairDest02532134);

static PairDest02532134* forwardPairTo022C2EA4_02532134(Class_02532134* source, PairDest02532134* dest)
{
    PAINTSPLASH_FUNC(0x02532134, PairDest02532134*, source, dest);
    if (gabi::ea(dest) == 0) return gabi::at<PairDest02532134>(gabi::ea(source));
    return gabi::call<PairDest02532134*>(0x022C2EA4, dest, dest, (u32)source->field_0x0, (u32)source->field_0x4);
}

VERIFY(0x02532134, forwardPairTo022C2EA4_02532134);
