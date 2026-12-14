#include "paintsplash.h"

static u32 maskFromClzOfValueXor2_021BA3DC(u32 unusedArgR3, u32 value)
{
    PAINTSPLASH_FUNC(0x021BA3DC, u32, unusedArgR3, value);
    u32 xored = value ^ 2u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x021BA3DC, maskFromClzOfValueXor2_021BA3DC);
