#include "paintsplash.h"

static s32 func_02049670(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02049670, s32, arg0);
    return gabi::load<s32>(arg0 + 0x54);
}

VERIFY(0x02049670, func_02049670);
