#include "paintsplash.h"

static s32 func_0271B868(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0271B868, s32, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AFF80);
    gabi::call<void>(0x0271B818, arg0);
    return arg0;
}

VERIFY(0x0271B868, func_0271B868);
