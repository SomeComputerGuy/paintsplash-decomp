#include "paintsplash.h"

static void func_021C7C94(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C7C94, void, arg0, arg1);
    gabi::call<void>(0x021C8C24, gabi::load<s32>(arg0 + 0x98), arg1);
}

VERIFY(0x021C7C94, func_021C7C94);
