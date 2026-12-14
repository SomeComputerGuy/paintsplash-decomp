#include "paintsplash.h"

static Pair32 passThroughAndSize_0227920C(u32 value)
{
    PAINTSPLASH_FUNC(0x0227920C, Pair32, value);
    return Pair32{value, 0x200};
}

VERIFY(0x0227920C, passThroughAndSize_0227920C);
