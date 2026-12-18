#include "paintsplash.h"

static s32 func_02238DB0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02238DB0, s32, arg0);
    return gabi::load<s32>(arg0 + 0x80);
}

VERIFY(0x02238DB0, func_02238DB0);
