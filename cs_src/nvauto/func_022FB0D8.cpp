#include "paintsplash.h"

static s32 func_022FB0D8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022FB0D8, s32, arg0);
    return gabi::load<s32>(arg0 + 0x28);
}

VERIFY(0x022FB0D8, func_022FB0D8);
