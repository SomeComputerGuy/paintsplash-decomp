#include "paintsplash.h"

static void func_021664A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021664A8, void, arg0);
    gabi::call<void>(0x021302F0, arg0);
}

VERIFY(0x021664A8, func_021664A8);
