#include "paintsplash.h"
#include "g_globals.h"

static void func_024B4228(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024B4228, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02375E90, gabi::load<s32>(gabi::load<u32>(g_100B5F40.get() + 0x7C) + 0x24), 0x10058B70);
    if (temp_r3 != 0) {
        gabi::store<s8>(temp_r3 + 8, (s8)arg0);
    }
}

VERIFY(0x024B4228, func_024B4228);
