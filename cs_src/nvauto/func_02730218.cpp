#include "paintsplash.h"

static s32 func_02730218(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02730218, s32, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B0DC4);
    return arg0;
}

VERIFY(0x02730218, func_02730218);
