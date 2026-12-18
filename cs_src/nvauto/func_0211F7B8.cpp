#include "paintsplash.h"

static void func_0211F7B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0211F7B8, void, arg0);
    gabi::call<void>(0x0211F730, arg0 - 8);
}

VERIFY(0x0211F7B8, func_0211F7B8);
