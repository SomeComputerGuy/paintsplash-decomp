#include "paintsplash.h"

static u8 func_025C8CF0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025C8CF0, u8, arg0);
    u8 var_r0;

    var_r0 = 0u;
    if ((s32)gabi::load<u8>(arg0 + 4) != 0) {
        var_r0 = gabi::load<u8>(arg0 + 0x24);
    }
    return var_r0;
}

VERIFY(0x025C8CF0, func_025C8CF0);
