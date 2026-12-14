#include "paintsplash.h"

static u32 forward02270824_022724B4(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022724B4, u32, self, argument);
    return gabi::call<u32>(0x02270824, self, argument, 0u, 0u);
}

VERIFY(0x022724B4, forward02270824_022724B4);
