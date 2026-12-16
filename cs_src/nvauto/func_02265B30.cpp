#include "paintsplash.h"

static u8 func_02265B30(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02265B30, u8, arg0);
    return (u8)(gabi::load<u32>(gabi::call<s32>(0x0225B5D8, arg0) + 0x18) >> 0x1C & 1 ^ 1);
}

VERIFY(0x02265B30, func_02265B30);
