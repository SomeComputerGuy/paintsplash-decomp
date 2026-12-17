#include "paintsplash.h"

static s32 func_020D6608(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020D6608, s32, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x020274B4, arg0 + 0x18F8);
    if (temp_r3 == 0) {
        if ((s32)gabi::load<u8>(arg0 + 0x2109) == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x2D4), arg0, 2);
            gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u), arg0);
        }
        return 0;
    }
    return temp_r3;
}

VERIFY(0x020D6608, func_020D6608);
