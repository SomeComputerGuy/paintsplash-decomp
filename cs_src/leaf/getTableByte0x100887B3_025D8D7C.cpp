#include "paintsplash.h"

static u32 getTableByte0x100887B3_025D8D7C(u32 unusedArgR3, u32 index)
{
    PAINTSPLASH_FUNC(0x025D8D7C, u32, unusedArgR3, index);
    (void)unusedArgR3;
    if (index < 1u || index > 7u) return 0;
    return gabi::load<u8>(0x100887B3u + index);
}

VERIFY(0x025D8D7C, getTableByte0x100887B3_025D8D7C);
