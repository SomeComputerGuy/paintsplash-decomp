#include "paintsplash.h"
#include "Class_0253211C.h"

PAINTSPLASH_OPAQUE(PairDest0253211C);

static PairDest0253211C* forwardPairTo022C2EA4_0253211C(Class_0253211C* source, PairDest0253211C* dest)
{
    PAINTSPLASH_FUNC(0x0253211C, PairDest0253211C*, source, dest);
    if (gabi::ea(dest) == 0) return gabi::at<PairDest0253211C>(gabi::ea(source));
    return gabi::call<PairDest0253211C*>(0x022C2EA4, dest, dest, (u32)source->field_0x0, (u32)source->field_0x4);
}

VERIFY(0x0253211C, forwardPairTo022C2EA4_0253211C);
