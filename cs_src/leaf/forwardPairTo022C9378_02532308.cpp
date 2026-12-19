#include "paintsplash.h"
#include "Class_02532308.h"

PAINTSPLASH_OPAQUE(PairDest02532308);

static PairDest02532308* forwardPairTo022C9378_02532308(Class_02532308* source, PairDest02532308* dest)
{
    PAINTSPLASH_FUNC(0x02532308, PairDest02532308*, source, dest);
    if (gabi::ea(dest) == 0) return gabi::at<PairDest02532308>(gabi::ea(source));
    return gabi::call<PairDest02532308*>(0x022C9378, dest, dest, (u32)source->field_0x0, (u32)source->field_0x4);
}

VERIFY(0x02532308, forwardPairTo022C9378_02532308);
