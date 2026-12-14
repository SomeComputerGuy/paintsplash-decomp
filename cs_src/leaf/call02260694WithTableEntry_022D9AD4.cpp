#include "paintsplash.h"

static u32 call02260694WithTableEntry_022D9AD4(u32 table, u32 index, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x022D9AD4, u32, table, index, first, second);
    return gabi::call<u32>(0x02260694, first, gabi::load<u32>(table + (index << 2)), second);
}

VERIFY(0x022D9AD4, call02260694WithTableEntry_022D9AD4);
