#include "paintsplash.h"

static s32 func_02697240(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02697240, s32, arg0);
    return gabi::load<s32>(arg0 + 0x18);
}

VERIFY(0x02697240, func_02697240);
