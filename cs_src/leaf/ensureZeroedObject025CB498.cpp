#include "paintsplash.h"

static u32 ensureZeroedObject025CB498(u32 self)
{
    PAINTSPLASH_FUNC(0x025CB498, u32, self);
    u32 ptr = self;
    if (ptr == 0) {
        ptr = gabi::call<u32>(0x02413DAC, 0x10u);
        if (ptr == 0) return ptr;
    }
    gabi::store<u32>(ptr + 8u, 0u); gabi::store<u32>(ptr + 0xCu, 0x100880A4u); gabi::store<u32>(ptr + 4u, 0u);
    return ptr;
}

VERIFY(0x025CB498, ensureZeroedObject025CB498);
