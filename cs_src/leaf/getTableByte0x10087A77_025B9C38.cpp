#include "paintsplash.h"

static u32 getTableByte0x10087A77_025B9C38(u32 unusedArgR3, u32 index)
{
    PAINTSPLASH_FUNC(0x025B9C38, u32, unusedArgR3, index);
    (void)unusedArgR3;
    if (index < 1u || index > 5u) return 0;
    return gabi::load<u8>(0x10087A77u + index);
}

VERIFY(0x025B9C38, getTableByte0x10087A77_025B9C38);
