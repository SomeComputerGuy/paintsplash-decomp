#include "paintsplash.h"

static void func_022DD3F8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DD3F8, void, arg0);
    gabi::call<void>(0x022509B8, arg0 + 0xC);
}

VERIFY(0x022DD3F8, func_022DD3F8);
