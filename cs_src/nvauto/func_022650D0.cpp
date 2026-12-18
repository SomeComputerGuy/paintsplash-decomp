#include "paintsplash.h"

static s32 func_022650D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022650D0, s32, arg0);
    return gabi::load<s32>(arg0 + 0x898);
}

VERIFY(0x022650D0, func_022650D0);
