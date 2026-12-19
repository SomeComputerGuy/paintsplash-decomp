#include "paintsplash.h"
#include "g_globals.h"

static void func_0256B878(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0256B878, void, arg0, arg1);
    s32 var_r4;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    var_r4 = 0x1007B960;
    if ((s32)gabi::load<u8>(gabi::call<s32>(0x0226DBCC, arg1) + 0xC12) != 0) {
        var_r4 = 0x1007B94C;
    }
    gabi::call<s32>(0x0211E278, arg0, var_r4);
}

VERIFY(0x0256B878, func_0256B878);
