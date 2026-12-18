#include "paintsplash.h"

static s32 func_02115F94(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02115F94, s32, arg0);
    return gabi::load<s32>(arg0 + 0x44);
}

VERIFY(0x02115F94, func_02115F94);
