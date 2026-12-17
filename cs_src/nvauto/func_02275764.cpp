#include "paintsplash.h"

static s32 func_02275764(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02275764, s32, arg0, arg1, arg2);
    if (gabi::load<u32>(gabi::call<s32>(0x02261E6C, arg2) + 0x20) >> 0x1E & 1 || gabi::call<s32>(0x02275498, arg0, arg1, arg2) == 0 || (s32)gabi::load<u8>(arg2 + 0xC12) == 0 && gabi::call<s32>(0x0227563C, arg0, arg1, arg2) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x02275764, func_02275764);
