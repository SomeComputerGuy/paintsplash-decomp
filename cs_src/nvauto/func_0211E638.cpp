#include "paintsplash.h"

static void func_0211E638(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0211E638, void, arg0, arg1);
    gabi::call<void>(0x0211F2F0, arg0, arg1, 0);
}

VERIFY(0x0211E638, func_0211E638);
