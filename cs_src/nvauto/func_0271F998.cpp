#include "paintsplash.h"

static s32 func_0271F998(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0271F998, s32, arg0, arg1);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B03A0);
    gabi::call<void>(0x0271F910, arg0);
    gabi::store<s32>(arg0 + 0x60, arg1);
    return arg0;
}

VERIFY(0x0271F998, func_0271F998);
