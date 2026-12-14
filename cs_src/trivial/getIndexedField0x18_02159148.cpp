#include "paintsplash.h"

static u32 getIndexedField0x18_02159148(const void* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02159148, u32, self, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    return gabi::load<u32>(gabi::ea(self) + offset + 0x18u);
}

VERIFY(0x02159148, getIndexedField0x18_02159148);
