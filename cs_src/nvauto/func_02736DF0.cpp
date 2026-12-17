#include "paintsplash.h"

static s32 func_02736DF0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02736DF0, s32, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B1350);
    gabi::call<void>(0x02736DCC, arg0);
    return arg0;
}

VERIFY(0x02736DF0, func_02736DF0);
