#include "paintsplash.h"

static s32 func_02739F48(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02739F48, s32, arg0);
    return gabi::load<s32>(arg0 + 0x78);
}

VERIFY(0x02739F48, func_02739F48);
