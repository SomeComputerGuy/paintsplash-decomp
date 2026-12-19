#include "paintsplash.h"
#include "g_globals.h"

static void func_024B5248(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024B5248, void, arg0, arg1);
    u32 temp_r3;
    u32 var_r31;

    temp_r3 = (u32)gabi::call<s32>(0x02159148, gabi::load<s32>(g_100B5F40.get() + 0x80), 0);
    var_r31 = gabi::load<u32>(temp_r3 + 0x498);
    if (var_r31 == 0u) {
        var_r31 = temp_r3 + 0x260;
    }
    gabi::call<s32>(0x021D7930, gabi::call<s32>(0x0211E564, arg0), (s32)var_r31, 1, arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024B5248, func_024B5248);
