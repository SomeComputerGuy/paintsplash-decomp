#include "paintsplash.h"

static s32 func_0272BBC0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0272BBC0, s32, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B0A80);
    gabi::call<void>(0x0272BB3C, arg0);
    return arg0;
}

VERIFY(0x0272BBC0, func_0272BBC0);
