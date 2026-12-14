#include "paintsplash.h"

static u32 passThroughR4_02745CC0(u32 unusedR3, u32 valueR4)
{
    PAINTSPLASH_FUNC(0x02745CC0, u32, unusedR3, valueR4);
    return valueR4;
}

VERIFY(0x02745CC0, passThroughR4_02745CC0);
