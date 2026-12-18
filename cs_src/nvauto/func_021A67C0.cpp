#include "paintsplash.h"

static void func_021A67C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021A67C0, void, arg0);
    gabi::call<void>(0x0233A9A8, gabi::load<s32>(arg0));
}

VERIFY(0x021A67C0, func_021A67C0);
