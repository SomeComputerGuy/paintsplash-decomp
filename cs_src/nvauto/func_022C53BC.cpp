#include "paintsplash.h"

static s32 func_022C53BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C53BC, s32, arg0);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x022C4B38, arg0);
    if (gabi::load<s32>(temp_r3 + 4) == 0 && (s32)gabi::load<u8>(gabi::load<u32>(temp_r3 + 0x10)) != 0 && (gabi::load<s16>(temp_r3 + 0x1E) > 0 || gabi::load<s16>(temp_r3 + 0x1A) > 0 || gabi::load<s16>(temp_r3 + 0x1C) > 0)) {
        return 1;
    }
    return 0;
}

VERIFY(0x022C53BC, func_022C53BC);
