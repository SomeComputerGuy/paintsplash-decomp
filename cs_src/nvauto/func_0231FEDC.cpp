#include "paintsplash.h"

static s32 func_0231FEDC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231FEDC, s32, arg0);
    return (s32)((u32)gabi::load<s32>(gabi::call<s32>(0x0231FED4, arg0)) >> 5 & 1);
}

VERIFY(0x0231FEDC, func_0231FEDC);
