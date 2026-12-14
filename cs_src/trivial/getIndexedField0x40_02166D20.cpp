#include "paintsplash.h"

static u32 getIndexedField0x40_02166D20(const void* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02166D20, u32, self, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    return gabi::load<u32>(gabi::ea(self) + offset + 0x40u);
}

VERIFY(0x02166D20, getIndexedField0x40_02166D20);
