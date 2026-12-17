#include "paintsplash.h"

static s32 func_0273ABC8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0273ABC8, s32, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B1784);
    gabi::call<void>(0x0273AB64, arg0);
    return arg0;
}

VERIFY(0x0273ABC8, func_0273ABC8);
