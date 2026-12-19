#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02539920(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02539920, s32, arg0);
    s32 temp_r3;
    s32 var_r31;

    var_r31 = 0;
    temp_r3 = gabi::call<s32>(0x022AB2EC, gabi::call<s32>(0x0211E564, arg0));
    if (temp_r3 != 0) {
        var_r31 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0x34), temp_r3);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return var_r31;
}

VERIFY(0x02539920, func_02539920);
