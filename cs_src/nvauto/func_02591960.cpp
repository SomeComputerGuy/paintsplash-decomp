#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02591960()
{
    PAINTSPLASH_FUNC(0x02591960, s32);
    s32 var_r3;
    u32 temp_r31;

    temp_r31 = gabi::load<u32>(gabi::call<s32>(0x0265E8E0) + 0x48);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    var_r3 = gabi::load<s32>(temp_r31 + 4);
    if (var_r3 != 0) {
        var_r3 = gabi::load<s32>(temp_r31 + 8) - var_r3 >> 3;
    }
    return var_r3;
}

VERIFY(0x02591960, func_02591960);
