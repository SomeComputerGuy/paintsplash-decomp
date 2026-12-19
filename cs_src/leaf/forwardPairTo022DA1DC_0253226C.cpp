#include "paintsplash.h"
#include "Class_0253226C.h"

PAINTSPLASH_OPAQUE(PairDest0253226C);

static PairDest0253226C* forwardPairTo022DA1DC_0253226C(Class_0253226C* source, PairDest0253226C* dest)
{
    PAINTSPLASH_FUNC(0x0253226C, PairDest0253226C*, source, dest);
    if (gabi::ea(dest) == 0) return gabi::at<PairDest0253226C>(gabi::ea(source));
    return gabi::call<PairDest0253226C*>(0x022DA1DC, dest, dest, (u32)source->field_0x0, (u32)source->field_0x4);
}

VERIFY(0x0253226C, forwardPairTo022DA1DC_0253226C);
