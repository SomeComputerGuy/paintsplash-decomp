#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0231F738(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0231F738, s32, arg0, arg1, arg2);
    s32 temp_ret;
    u32 var_r4;
    u32 temp_retR4;

    temp_ret = gabi::call<s32>(0x0231F5D4, (s32)g_100B5EF0.get()); temp_retR4 = gabi::cpu->r[4];
    var_r4 = temp_retR4;
    if ((s32)gabi::load<u8>(temp_ret + 3) != 0 && (s32)var_r4 < 0) {
        var_r4 = 0u;
    }
    gabi::call<void>(0x02212468, (s32)g_100B5F54.get(), (s32)var_r4, (s32)gabi::cpu->r[5]);
    return gabi::load<s32>((s32)g_100B5F54.get() + 0xF4);
}

VERIFY(0x0231F738, func_0231F738);
