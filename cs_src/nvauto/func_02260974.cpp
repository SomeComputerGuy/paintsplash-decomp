#include "paintsplash.h"

static s32 func_02260974(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02260974, s32, arg0);
    return gabi::load<s32>(arg0 + 0x558);
}

VERIFY(0x02260974, func_02260974);
