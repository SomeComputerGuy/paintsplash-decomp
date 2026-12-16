#include "paintsplash.h"

static f32 minFloatArg_02468B08(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02468B08, f32, first, second);
    return second < first ? second : first;
}

VERIFY(0x02468B08, minFloatArg_02468B08);
