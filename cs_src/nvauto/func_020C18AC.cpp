#include "paintsplash.h"

static s32 func_020C18AC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020C18AC, s32, arg0, arg1);
    s32 var_r3;

    gabi::call<s32>(0x020B7760, arg0);
    gabi::store<s32>(arg0 + 0xC, arg1);
    gabi::store<s8>(arg0 + 2, (s8)1);
    gabi::store<s32>(arg0 + 0x10, gabi::call<s32>(0x020BDA28, arg0));
    var_r3 = 0;
    if ((s32)gabi::load<u8>(arg0) != 0) {
        var_r3 = -1;
    }
    return var_r3;
}

VERIFY(0x020C18AC, func_020C18AC);
