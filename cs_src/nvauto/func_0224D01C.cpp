#include "paintsplash.h"

static u8 func_0224D01C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0224D01C, u8, arg0);
    return gabi::load<u8>(gabi::call<s32>(0x0231F088, arg0) + 0x64);
}

VERIFY(0x0224D01C, func_0224D01C);
