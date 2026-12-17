#include "paintsplash.h"

static s32 func_02736680(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02736680, s32, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B12DC);
    return arg0;
}

VERIFY(0x02736680, func_02736680);
