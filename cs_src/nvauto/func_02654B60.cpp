#include "paintsplash.h"

static s32 func_02654B60(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02654B60, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x02654B60, func_02654B60);
