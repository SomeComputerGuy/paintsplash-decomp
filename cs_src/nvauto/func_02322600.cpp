#include "paintsplash.h"

static s32 func_02322600(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02322600, s32, arg0, arg1);
    if (!(gabi::load<u32>(arg0 + 0x97C) >> 7 & 1) || !(gabi::load<s32>(arg0 + 0xB44) & arg1) || gabi::call<s32>(0x0231D034, arg0) != 0 || gabi::call<s32>(0x0231B0D4, arg0) != 0 || gabi::call<s32>(0x0231B294, arg0) != 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x02322600, func_02322600);
