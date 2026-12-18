#include "paintsplash.h"

static void func_022DEB58(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DEB58, void, arg0);
    gabi::call<void>(0x022509B8, arg0 + 0xC);
}

VERIFY(0x022DEB58, func_022DEB58);
