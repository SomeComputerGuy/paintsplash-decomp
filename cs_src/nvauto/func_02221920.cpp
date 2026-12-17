#include "paintsplash.h"

static s32 func_02221920(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02221920, s32, arg0, arg1);
    return (gabi::load<s32>(arg0 + arg1 / 32 * 4 + 0x500) & ((s32)(arg1 - ((arg1 >> 0x1F & 0x1F) + arg1 & 0xFFFFFFE0u) & 0x20 ? 0u : (u32)1 << (arg1 - ((arg1 >> 0x1F & 0x1F) + arg1 & 0xFFFFFFE0u) & 0x1F)))) != 0;
}

VERIFY(0x02221920, func_02221920);
