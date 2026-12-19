#include "paintsplash.h"
#include "Class_02531E64.h"

PAINTSPLASH_OPAQUE(PairDest02531E64);

static PairDest02531E64* forwardPairTo022E693C_02531E64(Class_02531E64* source, PairDest02531E64* dest)
{
    PAINTSPLASH_FUNC(0x02531E64, PairDest02531E64*, source, dest);
    if (gabi::ea(dest) == 0) return gabi::at<PairDest02531E64>(gabi::ea(source));
    return gabi::call<PairDest02531E64*>(0x022E693C, dest, dest, (u32)source->field_0x0, (u32)source->field_0x4);
}

VERIFY(0x02531E64, forwardPairTo022E693C_02531E64);
