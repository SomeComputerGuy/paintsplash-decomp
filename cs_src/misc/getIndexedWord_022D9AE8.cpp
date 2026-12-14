#include "paintsplash.h"

static u32 getIndexedWord_022D9AE8(u32 table, u32 index)
{
    PAINTSPLASH_FUNC(0x022D9AE8, u32, table, index);
    return gabi::load<u32>(table + (index << 2));
}

VERIFY(0x022D9AE8, getIndexedWord_022D9AE8);
