#include "paintsplash.h"

static void func_022673C0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022673C0, void, arg0, arg1);
    gabi::call<void>(0x0226CA38, gabi::load<s32>(arg0 + 0x8A4), arg1);
}

VERIFY(0x022673C0, func_022673C0);
