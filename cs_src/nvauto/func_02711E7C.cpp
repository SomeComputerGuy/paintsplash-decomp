#include "paintsplash.h"

static s32 func_02711E7C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02711E7C, s32, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF6E8);
    gabi::call<void>(0x02711E28, arg0);
    return arg0;
}

VERIFY(0x02711E7C, func_02711E7C);
