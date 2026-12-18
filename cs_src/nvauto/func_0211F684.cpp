#include "paintsplash.h"

static void func_0211F684(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0211F684, void, arg0);
    gabi::call<void>(0x0211F5E8, arg0 - 8);
}

VERIFY(0x0211F684, func_0211F684);
