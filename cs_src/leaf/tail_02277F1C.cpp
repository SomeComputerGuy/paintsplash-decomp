#include "paintsplash.h"

static u32 forward02259CA4_02277F1C(u8* self)
{
    PAINTSPLASH_FUNC(0x02277F1C, u32, self);
    return gabi::call<u32>(0x02259CA4, self, 0x0111880B);
}

VERIFY(0x02277F1C, forward02259CA4_02277F1C);
