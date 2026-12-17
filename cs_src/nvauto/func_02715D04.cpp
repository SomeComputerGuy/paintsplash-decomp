#include "paintsplash.h"

static s32 func_02715D04(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02715D04, s32, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AFA24);
    gabi::call<void>(0x02715C8C, arg0);
    return arg0;
}

VERIFY(0x02715D04, func_02715D04);
