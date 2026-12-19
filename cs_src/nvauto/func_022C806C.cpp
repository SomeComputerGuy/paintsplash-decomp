#include "paintsplash.h"
#include "g_globals.h"

static void func_022C806C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C806C, void, arg0, arg1);
    u32 temp_r3;

    temp_r3 = gabi::call<u32>(0x022C4B40, arg1);
    if (temp_r3 >= 1) {
        if (temp_r3 != 1) {
            return;
        }
        gabi::call<void>(0x022C120C, (s32)g_100B4EF4.get(), 7, arg1, 0);
        return;
    }
    gabi::call<void>(0x022C120C, (s32)g_100B4EF4.get(), 0xA, arg1, 0);
}

VERIFY(0x022C806C, func_022C806C);
