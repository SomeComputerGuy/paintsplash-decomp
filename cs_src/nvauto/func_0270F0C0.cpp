#include "paintsplash.h"

static s32 func_0270F0C0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0270F0C0, s32, arg0, arg1, arg2);
    if (arg1 != 0 && arg2 != 0 && gabi::load<u32>(arg1 + 0x10) == gabi::load<u32>(arg2 + 0x10) && gabi::load<u32>(arg1 + 0x14) == gabi::load<u32>(arg2 + 0x14) && gabi::load<u32>(arg1 + 4) == gabi::load<u32>(arg2 + 4) && gabi::load<u32>(arg1 + 0x18) == gabi::load<u32>(arg2 + 0x18)) {
        return 0;
    }
    return 1;
}

VERIFY(0x0270F0C0, func_0270F0C0);
