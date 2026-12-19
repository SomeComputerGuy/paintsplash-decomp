#include "paintsplash.h"
#include "g_globals.h"

static void func_02329B6C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02329B6C, void, arg0);
    gabi::call<s32>(0x022524A4, gabi::call<s32>(0x02264DE4, arg0), 0x10000, 0);
    gabi::store<f32>(gabi::call<s32>(0x02265704, arg0) + 0x44E4, g_10038010.get());
    if (gabi::call<s32>(0x0225A580, arg0) != 0) {
        gabi::call<s32>(0x02267FB4, arg0, 0);
    }
}

VERIFY(0x02329B6C, func_02329B6C);
