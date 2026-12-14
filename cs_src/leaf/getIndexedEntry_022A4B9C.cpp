#include "paintsplash.h"

static u32 getIndexedEntry_022A4B9C(u32 table, u32 index)
{
    PAINTSPLASH_FUNC(0x022A4B9C, u32, table, index);
    if (index >= 2)
        return 0;
    return gabi::load<u32>(table + (index << 2));
}

VERIFY(0x022A4B9C, getIndexedEntry_022A4B9C);
