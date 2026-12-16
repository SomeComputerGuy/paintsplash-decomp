#include "paintsplash.h"

static s32 func_022A4DA0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A4DA0, s32, arg0);
    u32 temp_r3;

    if ((s32)gabi::load<u8>(arg0 + 0x10) != 0) {
        temp_r3 = gabi::load<u32>(arg0 + 0xC);
        if (temp_r3 != 0u && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0x34), temp_r3) != 0) {
            return 1;
        }
    }
    return 0;
}

VERIFY(0x022A4DA0, func_022A4DA0);
