#include "paintsplash.h"

static u32 getIndexedWord_02319084(u32 table, u32 index)
{
    PAINTSPLASH_FUNC(0x02319084, u32, table, index);
    return gabi::load<u32>(table + (index << 2));
}

VERIFY(0x02319084, getIndexedWord_02319084);
