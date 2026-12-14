#include "paintsplash.h"

static u32 getEntryAddr0x44Plus64_0221164C(u8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0221164C, u32, self, index);
    return gabi::ea(self) + 0x44u + index * 64u;
}

VERIFY(0x0221164C, getEntryAddr0x44Plus64_0221164C);
