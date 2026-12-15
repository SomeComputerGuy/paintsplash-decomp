#include "paintsplash.h"

static void zerou32ByHalfSize_0268212C(u8* destination, s32 size)
{
    PAINTSPLASH_FUNC(0x0268212C, void, destination, size);
    u32 address = gabi::ea(destination); s32 count = size >> 1;
    while (count > 0) {
        gabi::store<u32>(address, 0); count--; gabi::store<u32>(address + 4, 0); address += 8;
    }
}

VERIFY(0x0268212C, zerou32ByHalfSize_0268212C);
