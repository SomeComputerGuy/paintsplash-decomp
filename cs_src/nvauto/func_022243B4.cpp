#include "paintsplash.h"
#include "g_globals.h"

static void func_022243B4()
{
    PAINTSPLASH_FUNC(0x022243B4, void);
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;

    temp_r3 = g_100B472C.get();
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x10) + 0xC), temp_r3, 3);
        g_100B472C = 0u;
    }
    temp_r3_2 = g_100B4730.get();
    if (temp_r3_2 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x10) + 0xC), temp_r3_2, 3);
        g_100B4730 = 0u;
    }
    temp_r3_3 = g_100B4734.get();
    if (temp_r3_3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 0x10) + 0xC), temp_r3_3, 3);
        g_100B4734 = 0u;
    }
    temp_r3_4 = g_100B4738.get();
    if (temp_r3_4 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 0x10) + 0xC), temp_r3_4, 3);
        g_100B4738 = 0u;
    }
    temp_r3_5 = g_100B473C.get();
    if (temp_r3_5 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_5 + 0x10) + 0xC), temp_r3_5, 3);
        g_100B473C = 0u;
    }
    temp_r3_6 = g_100B4740.get();
    if (temp_r3_6 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_6 + 0x10) + 0xC), temp_r3_6, 3);
        g_100B4740 = 0u;
    }
}

VERIFY(0x022243B4, func_022243B4);
