#include "paintsplash.h"

static f32 maxFloatArg_02468B30(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02468B30, f32, first, second);
    return first < second ? second : first;
}

VERIFY(0x02468B30, maxFloatArg_02468B30);
