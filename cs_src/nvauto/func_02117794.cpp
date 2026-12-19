#include "paintsplash.h"
#include "g_globals.h"

static void func_02117794(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02117794, void, arg0);
    u32 temp_r3;

    temp_r3 = g_100B336C.get();
    if (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x1C) + 0x14), temp_r3, arg0, 8) == 0) {
        g_100B33CC = (s32)((s32)g_100B33CC.get() + 1);
        gabi::call<s32>(0x02414110, arg0, 8);
        return;
    }
    g_100B33D0 = (s32)((s32)g_100B33D0.get() + 1);
}

VERIFY(0x02117794, func_02117794);
