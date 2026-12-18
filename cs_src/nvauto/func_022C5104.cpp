#include "paintsplash.h"

static void func_022C5104(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C5104, void, arg0);
    gabi::call<void>(0x022C509C, arg0, 0x1E);
}

VERIFY(0x022C5104, func_022C5104);
