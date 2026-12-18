#include "paintsplash.h"

static void func_022C122C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C122C, void, arg0, arg1);
    gabi::call<void>(0x022578A4, arg1);
}

VERIFY(0x022C122C, func_022C122C);
