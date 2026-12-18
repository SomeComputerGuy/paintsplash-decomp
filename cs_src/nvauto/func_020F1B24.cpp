#include "paintsplash.h"

static s32 func_020F1B24(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020F1B24, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x020F1B24, func_020F1B24);
