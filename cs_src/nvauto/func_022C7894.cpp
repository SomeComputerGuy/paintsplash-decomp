#include "paintsplash.h"
#include "g_globals.h"

static void func_022C7894(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C7894, void, arg0, arg1);
    s32 temp_r3;
    s32 var_r4;
    u32 temp_r3_2;

    temp_r3 = gabi::call<s32>(0x022C4B38, arg1);
    if (gabi::load<u32>(arg1 + 0xA50) <= 1) {
        if (gabi::load<u32>(temp_r3 + 0x54) >> 3 & 1) {
            gabi::store<s32>(gabi::call<s32>(0x0225B5D8, arg1) + 0x30, 0);
            temp_r3_2 = (u32)gabi::call<s32>(0x0225B5D8, arg1);
            gabi::store<s32>(temp_r3_2 + 0x30, gabi::load<s32>(temp_r3_2 + 0x30) | 0x14);
            gabi::call<s32>(0x022C120C, (s32)g_100B4EF4.get(), 0xB, arg1, 0);
            return;
        }
        var_r4 = 6;
        if (gabi::load<s32>(arg1 + 0xA54) != 5) {
            var_r4 = 2;
        }
        gabi::call<s32>(0x022C120C, (s32)g_100B4EF4.get(), var_r4, arg1, 0);
    }
}

VERIFY(0x022C7894, func_022C7894);
