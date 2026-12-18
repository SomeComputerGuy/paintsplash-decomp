#include "paintsplash.h"

static void func_022680B4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022680B4, void, arg0, arg1);
    gabi::call<void>(0x0226E2F0, gabi::load<s32>(arg0 + 0x940), arg1);
}

VERIFY(0x022680B4, func_022680B4);
