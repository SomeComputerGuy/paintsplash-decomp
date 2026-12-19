#include "paintsplash.h"
#include "g_globals.h"

static void func_024C4534(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024C4534, void, arg0);
    s32 temp_r31;
    s32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = gabi::call<s32>(0x021885FC, (s32)g_100B5F44.get());
    if (temp_r3 > 0) {
        temp_r31 = temp_r3 - arg0;
        temp_r3_2 = (u32)gabi::call<s32>(0x0217CE2C, gabi::load<s32>((s32)g_100B5F44.get() + 0x2C), temp_r31 - 1);
        if ((s32)gabi::load<u8>(temp_r3_2 + 1) != 0) {
            gabi::call<s32>(0x0217A3BC, (s32)temp_r3_2, 1, 0x320, 0, 4);
        }
        gabi::call<s32>(0x02188320, (s32)g_100B5F44.get(), temp_r31 - 1);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024C4534, func_024C4534);
