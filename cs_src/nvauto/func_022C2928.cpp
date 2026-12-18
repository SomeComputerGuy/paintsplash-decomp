#include "paintsplash.h"

static void func_022C2928(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C2928, void, arg0);
    gabi::call<void>(0x022C17A8, arg0);
}

VERIFY(0x022C2928, func_022C2928);
