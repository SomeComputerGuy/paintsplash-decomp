#include "paintsplash.h"

static void func_022D43CC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022D43CC, void, arg0);
    gabi::call<void>(0x0211E580, arg0 + 0xC00);
}

VERIFY(0x022D43CC, func_022D43CC);
