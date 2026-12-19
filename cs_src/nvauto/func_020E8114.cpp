#include "paintsplash.h"
#include "g_globals.h"

static s32 func_020E8114(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020E8114, s32, arg0, arg1, arg2);
    s32 var_r3;

    var_r3 = gabi::call_ptr<s32>(g_100B3334.get(), 0x170);
    if (var_r3 != 0) {
        var_r3 = gabi::call<s32>(0x020A5D88, var_r3, arg0, (s32)(u8)(arg2 ^ 1));
    }
    gabi::store<s32>(arg1, var_r3);
    if (var_r3 == 0) {
        return -0x1B;
    }
    gabi::call<void>(0x020E7D88, arg0);
    return 0;
}

VERIFY(0x020E8114, func_020E8114);
