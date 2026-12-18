#include "paintsplash.h"

static void func_021C7C8C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C7C8C, void, arg0, arg1);
    gabi::call<void>(0x021C8BD8, gabi::load<s32>(arg0 + 0x98), arg1);
}

VERIFY(0x021C7C8C, func_021C7C8C);
