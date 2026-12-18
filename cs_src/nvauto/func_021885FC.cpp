#include "paintsplash.h"

static s32 func_021885FC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021885FC, s32, arg0);
    return gabi::load<s32>(arg0 + 0x168);
}

VERIFY(0x021885FC, func_021885FC);
