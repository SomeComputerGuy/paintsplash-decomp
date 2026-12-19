#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static s32 func_020FCD0C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020FCD0C, s32, arg0);
    s32 var_r10;
    s32 var_r3;

    var_r10 = (s32)g_100B3340.get();
    if (var_r10 != 0) {
        if (arg0 != 0) {
            return -5;
        }
        goto block_8;
    }
    if (arg0 == 0) {
        var_r3 = gabi::call_ptr<s32>(g_100B3334.get(), 0x10);
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x020FCCB8, var_r3);
        }
        g_100B3340 = (s32)(var_r3);
        return 0;
    }
    var_r10 = arg0;
    gabi::store<s32>(0x100B3340u, var_r10);
block_8:
    gabi::store<s32>(var_r10 + 4, gabi::load<s32>(var_r10 + 4) + 1);
    return 0;
}

VERIFY(0x020FCD0C, func_020FCD0C);
