#include "paintsplash.h"

static s32 func_022DB708(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DB708, s32, arg0);
    return gabi::load<s32>(arg0 + 0x998);
}

VERIFY(0x022DB708, func_022DB708);
