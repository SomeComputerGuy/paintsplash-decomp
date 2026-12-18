#include "paintsplash.h"

static void func_021F0FEC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021F0FEC, void, arg0);
    gabi::call<void>(0x021F0E24, gabi::load<s32>(arg0));
}

VERIFY(0x021F0FEC, func_021F0FEC);
