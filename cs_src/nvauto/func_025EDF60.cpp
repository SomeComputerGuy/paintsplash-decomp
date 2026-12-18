#include "paintsplash.h"

static s16 func_025EDF60(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025EDF60, s16, arg0);
    return gabi::load<s16>(arg0 + 0x4CA);
}

VERIFY(0x025EDF60, func_025EDF60);
