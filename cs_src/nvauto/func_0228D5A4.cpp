#include "paintsplash.h"
#include "g_globals.h"

static void func_0228D5A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0228D5A4, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02322A2C, (s32)g_100B5EF0.get(), 0);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0227D818, arg0, temp_r3);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x974) + 0x34), temp_r3);
    }
}

VERIFY(0x0228D5A4, func_0228D5A4);
