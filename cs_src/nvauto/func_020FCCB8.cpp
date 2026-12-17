#include "paintsplash.h"

static void func_020FCCB8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020FCCB8, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x10)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3 + 0xC, 0); gabi::store<s32>(var_r3, 0x10013040); gabi::store<s32>(var_r3 + 4, 1); gabi::store<s32>(var_r3 + 8, 0);
    }
}

VERIFY(0x020FCCB8, func_020FCCB8);
