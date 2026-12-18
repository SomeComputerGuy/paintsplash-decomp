#include "paintsplash.h"

static s32 func_02320094(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02320094, s32, arg0);
    return gabi::load<s32>(arg0 + 0xC00);
}

VERIFY(0x02320094, func_02320094);
