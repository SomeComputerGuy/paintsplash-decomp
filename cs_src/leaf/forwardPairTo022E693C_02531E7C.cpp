#include "paintsplash.h"
#include "Class_02531E7C.h"

PAINTSPLASH_OPAQUE(PairDest02531E7C);

static PairDest02531E7C* forwardPairTo022E693C_02531E7C(Class_02531E7C* source, PairDest02531E7C* dest)
{
    PAINTSPLASH_FUNC(0x02531E7C, PairDest02531E7C*, source, dest);
    if (gabi::ea(dest) == 0) return gabi::at<PairDest02531E7C>(gabi::ea(source));
    return gabi::call<PairDest02531E7C*>(0x022E693C, dest, dest, (u32)source->field_0x0, (u32)source->field_0x4);
}

VERIFY(0x02531E7C, forwardPairTo022E693C_02531E7C);
