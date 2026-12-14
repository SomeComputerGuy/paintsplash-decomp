#include "paintsplash.h"

static u32 getIndexedWord_022C1220(u32 table, u32 index)
{
    PAINTSPLASH_FUNC(0x022C1220, u32, table, index);
    return gabi::load<u32>(table + (index << 2));
}

VERIFY(0x022C1220, getIndexedWord_022C1220);
