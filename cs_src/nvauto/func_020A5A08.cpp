#include "paintsplash.h"

static s32 func_020A5A08(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020A5A08, s32, arg0);
    s32 var_r31;

    var_r31 = 0;
    if (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x4C), arg0) == 3) {
        var_r31 = gabi::load<s32>(gabi::load<s32>(arg0 + 0x68) * 4 + gabi::load<s32>(gabi::load<u32>(arg0 + 0xC) + 0x4A8));
    }
    return var_r31;
}

VERIFY(0x020A5A08, func_020A5A08);
