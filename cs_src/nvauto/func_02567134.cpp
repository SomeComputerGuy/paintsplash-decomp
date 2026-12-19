#include "paintsplash.h"
#include "g_globals.h"

static void func_02567134(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02567134, void, arg0, arg1);
    s32 var_r4;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    var_r4 = gabi::load<s32>(gabi::load<u32>(gabi::call<s32>(0x0226DBCC, arg1) + 0x978) + 0x64);
    if (var_r4 == 0) {
        var_r4 = 0x1007B8F4;
    }
    gabi::call<s32>(0x0211E278, arg0, var_r4);
}

VERIFY(0x02567134, func_02567134);
