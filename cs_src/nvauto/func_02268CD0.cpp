#include "paintsplash.h"

static s32 func_02268CD0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02268CD0, s32, arg0);
    return gabi::load<s32>(arg0 + 0x654);
}

VERIFY(0x02268CD0, func_02268CD0);
