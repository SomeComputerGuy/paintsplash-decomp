#include "paintsplash.h"

static u32 applyToAll025A5998(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025A5998, u32, self, argument);
    u32 result = self;
    u32 index = 0;
    while ((s32)index < (s32)gabi::load<u32>(self + 0x120u)) {
        result = gabi::call<u32>(0x025A56C8u, self, index, argument);
        index++;
    }
    return result;
}

VERIFY(0x025A5998, applyToAll025A5998);
