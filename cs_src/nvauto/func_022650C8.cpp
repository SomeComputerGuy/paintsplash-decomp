#include "paintsplash.h"

static s32 func_022650C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022650C8, s32, arg0);
    return gabi::load<s32>(arg0 + 0x898);
}

VERIFY(0x022650C8, func_022650C8);
