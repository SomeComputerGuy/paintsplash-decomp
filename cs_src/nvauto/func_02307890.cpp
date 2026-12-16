#include "paintsplash.h"

static void func_02307890(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02307890, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x2C) != 0) {
        gabi::call<s32>(0x0230CB8C, gabi::call<s32>(0x02306AC4, arg0));
    }
    gabi::store<f32>(gabi::call<s32>(0x02306A78, arg0) + 0x2C, gabi::load<f32>(0x10035D48u));
    gabi::call<s32>(0x022FC0B0, gabi::call<s32>(0x02306A78, arg0));
    gabi::call<s32>(0x0230C0B4, gabi::call<s32>(0x02306AC4, arg0));
}

VERIFY(0x02307890, func_02307890);
