#include "paintsplash.h"
#include "g_globals.h"

static void func_02540534(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02540534, void, arg0, arg1);
    s32 var_r31;

    var_r31 = gabi::call<s32>(0x025FD310, gabi::call<s32>(0x025FDCD0), arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    if (var_r31 == 0) {
        var_r31 = 0x10074708;
    }
    gabi::call<s32>(0x0211E278, arg0, var_r31);
}

VERIFY(0x02540534, func_02540534);
