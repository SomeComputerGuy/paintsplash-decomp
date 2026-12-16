#include "paintsplash.h"

static s32 func_021C89B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021C89B4, s32, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x021C888C, arg0);
    if (temp_r3 != 0) {
        return gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x24) + 0x34), temp_r3);
    }
    return 0;
}

VERIFY(0x021C89B4, func_021C89B4);
