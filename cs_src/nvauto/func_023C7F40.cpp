#include "paintsplash.h"

static s32 func_023C7F40(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023C7F40, s32, arg0, arg1);
    if (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x3C), arg0) != 0 && arg1 >= 0 && arg1 < (s32)gabi::load<u16>(gabi::load<u32>(arg0 + 0x2C) + 0xA)) {
        return gabi::load<s32>(arg0 + 0x38) + arg1 * 0x14;
    }
    return 0;
}

VERIFY(0x023C7F40, func_023C7F40);
