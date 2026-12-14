#include "paintsplash.h"

static u32 call021F1A70WithFF_021F1B4C(u8* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x021F1B4C, u32, self, first, second);
    return gabi::tail_ptr<u32>(0x021F1A70u, self, 0xFFu, first, second);
}

VERIFY(0x021F1B4C, call021F1A70WithFF_021F1B4C);
