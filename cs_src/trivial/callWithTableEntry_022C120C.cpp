#include "paintsplash.h"

static u32 callWithTableEntry_022C120C(u32 table, u32 index, u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x022C120C, u32, table, index, self, value);
    return gabi::call<u32>(0x02260694, self, gabi::load<u32>(table + (index << 2)), value);
}

VERIFY(0x022C120C, callWithTableEntry_022C120C);
