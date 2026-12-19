#include "paintsplash.h"
#include "Class_02532254.h"

PAINTSPLASH_OPAQUE(PairDest02532254);

static PairDest02532254* forwardPairTo022DA1DC_02532254(Class_02532254* source, PairDest02532254* dest)
{
    PAINTSPLASH_FUNC(0x02532254, PairDest02532254*, source, dest);
    if (gabi::ea(dest) == 0) return gabi::at<PairDest02532254>(gabi::ea(source));
    return gabi::call<PairDest02532254*>(0x022DA1DC, dest, dest, (u32)source->field_0x0, (u32)source->field_0x4);
}

VERIFY(0x02532254, forwardPairTo022DA1DC_02532254);
