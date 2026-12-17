#include "paintsplash.h"

static s32 func_02712DA0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02712DA0, s32, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF798);
    gabi::call<void>(0x02711E7C, arg0 + 0x50);
    gabi::call<void>(0x02730898, arg0 + 0xE8);
    gabi::call<void>(0x02714C84, arg0 + 0x170);
    gabi::call<void>(0x02712D5C, arg0);
    return arg0;
}

VERIFY(0x02712DA0, func_02712DA0);
