#include "paintsplash.h"

static s32 func_0273CB90(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0273CB90, s32, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B1A18);
    gabi::call<void>(0x0273CB54, arg0);
    return arg0;
}

VERIFY(0x0273CB90, func_0273CB90);
