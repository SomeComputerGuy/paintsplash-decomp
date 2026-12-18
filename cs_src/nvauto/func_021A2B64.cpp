#include "paintsplash.h"

static void func_021A2B64(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021A2B64, void, arg0);
    gabi::call<void>(0x02387A3C, gabi::load<s32>(arg0 + 0xAC));
}

VERIFY(0x021A2B64, func_021A2B64);
