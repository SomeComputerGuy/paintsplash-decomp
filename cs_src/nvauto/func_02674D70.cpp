#include "paintsplash.h"

static s32 func_02674D70(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02674D70, s32, arg0);
    return gabi::load<s32>(arg0 + 0x1CC);
}

VERIFY(0x02674D70, func_02674D70);
