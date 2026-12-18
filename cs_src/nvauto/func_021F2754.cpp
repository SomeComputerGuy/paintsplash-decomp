#include "paintsplash.h"

static void func_021F2754(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021F2754, void, arg0);
    gabi::call<void>(0x021F26E4, gabi::load<s32>(arg0));
}

VERIFY(0x021F2754, func_021F2754);
