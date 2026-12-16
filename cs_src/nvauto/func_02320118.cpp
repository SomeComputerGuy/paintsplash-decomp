#include "paintsplash.h"

static s32 func_02320118(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02320118, s32, arg0);
    return (s32)((u32)gabi::load<s32>(gabi::call<s32>(0x0231FED4, arg0)) >> 9 & 1);
}

VERIFY(0x02320118, func_02320118);
