#include "paintsplash.h"

static s32 func_02260694(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02260694, s32, arg0, arg1, arg2);
    s32 var_r31;

    var_r31 = 0;
    if (gabi::call<s32>(0x02254920, gabi::load<s32>(arg0 + 0x55C)) == 0 && (s32)gabi::load<u8>(arg0 + 0x564) == 0) {
        gabi::store<s32>(arg0 + 0x560, arg1);
        gabi::store<s32>(arg0 + 0x558, gabi::load<s32>(arg0 + 0x55C));
        gabi::store<u8>(arg0 + 0x564, (u8)arg2);
        var_r31 = 1;
        gabi::store<s8>(arg0 + 0x565, (s8)0);
    }
    return var_r31;
}

VERIFY(0x02260694, func_02260694);
