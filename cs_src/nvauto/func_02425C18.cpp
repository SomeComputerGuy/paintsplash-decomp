#include "paintsplash.h"

static s32 func_02425C18(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02425C18, s32, arg0);
    return gabi::load<s32>(arg0 + 0xF4);
}

VERIFY(0x02425C18, func_02425C18);
