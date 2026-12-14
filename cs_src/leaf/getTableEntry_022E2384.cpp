#include "paintsplash.h"

static u32 getTableEntry_022E2384(u32 table, u32 index)
{
    PAINTSPLASH_FUNC(0x022E2384, u32, table, index);
    return gabi::load<u32>(table + (index << 2));
}

VERIFY(0x022E2384, getTableEntry_022E2384);
