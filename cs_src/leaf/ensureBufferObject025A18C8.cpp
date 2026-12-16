#include "paintsplash.h"

static u32 ensureBufferObject025A18C8(u32 self)
{
    PAINTSPLASH_FUNC(0x025A18C8, u32, self);
    u32 ptr = self;
    if (ptr == 0) {
        ptr = gabi::call<u32>(0x02413DAC, 0x40u);
        if (ptr == 0) return ptr;
    }
    gabi::call<void>(0x0274D65C, ptr, 0x40u);
    return ptr;
}

VERIFY(0x025A18C8, ensureBufferObject025A18C8);
