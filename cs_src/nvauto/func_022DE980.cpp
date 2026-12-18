#include "paintsplash.h"

static s32 func_022DE980(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DE980, s32, arg0);
    return gabi::load<s32>(arg0 + 0xC5C);
}

VERIFY(0x022DE980, func_022DE980);
