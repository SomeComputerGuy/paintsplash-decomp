#include "paintsplash.h"

static s32 func_023403A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023403A4, s32, arg0);
    u32 temp_r3;

    temp_r3 = gabi::load<u32>(arg0 + 0x10);
    if (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x2B4) + 0x4C), temp_r3) != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0xC) + 0xC), arg0);
        return 0;
    }
    return 1;
}

VERIFY(0x023403A4, func_023403A4);
