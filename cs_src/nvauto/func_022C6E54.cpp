#include "paintsplash.h"

static void func_022C6E54(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C6E54, void, arg0);
    gabi::call<void>(0x022509B8, arg0 + 0xC);
}

VERIFY(0x022C6E54, func_022C6E54);
