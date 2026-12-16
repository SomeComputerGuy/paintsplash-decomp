#include "paintsplash.h"

static s32 func_022C5434(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C5434, s32, arg0);
    return (gabi::load<s32>(gabi::call<s32>(0x022C4B38, arg0) + 4) ^ 1) == 0;
}

VERIFY(0x022C5434, func_022C5434);
