#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02568E80(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02568E80, s32, arg0);
    s32 var_r3;
    u32 temp_r12;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    temp_r12 = gabi::load<u32>(gabi::call<s32>(0x0226DBCC, arg0) + 0x97C);
    var_r3 = 1;
    if (temp_r12 != 0u) {
        var_r3 = gabi::load<u16>(temp_r12 + 0x70) == 0;
    }
    return var_r3;
}

VERIFY(0x02568E80, func_02568E80);
