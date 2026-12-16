#include "paintsplash.h"

static s32 func_0231D034(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231D034, s32, arg0);
    return (s32)(gabi::load<u32>(gabi::call<s32>(0x0231C800, arg0) + 0x50) >> 2 & 1);
}

VERIFY(0x0231D034, func_0231D034);
