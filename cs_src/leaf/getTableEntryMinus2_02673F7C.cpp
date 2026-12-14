#include "paintsplash.h"

static u32 getTableEntryMinus2_02673F7C(u32 self, u32 index)
{
    PAINTSPLASH_FUNC(0x02673F7C, u32, self, index);
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    return gabi::load<u32>(self + offset + 0xC4u) - 2u;
}

VERIFY(0x02673F7C, getTableEntryMinus2_02673F7C);
