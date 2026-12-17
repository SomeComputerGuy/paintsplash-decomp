#include "paintsplash.h"

static void func_0271E6F0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0271E6F0, void, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B0254);
    gabi::call<void>(0x0271E6DC, arg0);
}

VERIFY(0x0271E6F0, func_0271E6F0);
