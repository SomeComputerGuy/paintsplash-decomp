#include "paintsplash.h"

static u32 classifyValue_025B9BD0(u32 unusedArgR3, u32 value)
{
    PAINTSPLASH_FUNC(0x025B9BD0, u32, unusedArgR3, value);
    if (value == 1u) {
        return 1u;
    }
    if (value == 2u) {
        return 2u;
    }
    return 0u;
}

VERIFY(0x025B9BD0, classifyValue_025B9BD0);
