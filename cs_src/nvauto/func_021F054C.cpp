#include "paintsplash.h"

static s32 func_021F054C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021F054C, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x24)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31 + 0xC, 0); gabi::store<s32>(var_r31 + 0x10, 0); gabi::store<s32>(var_r31, 0); gabi::store<s32>(var_r31 + 0x18, 0); gabi::store<s32>(var_r31 + 0x14, 0); gabi::store<s32>(var_r31 + 8, 0); gabi::store<s32>(var_r31 + 4, 0);
        gabi::call<void>(0x021F0404, var_r31, 0);
    }
    return var_r31;
}

VERIFY(0x021F054C, func_021F054C);
