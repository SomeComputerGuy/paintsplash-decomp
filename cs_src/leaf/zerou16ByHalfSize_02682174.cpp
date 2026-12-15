#include "paintsplash.h"

static void zerou16ByHalfSize_02682174(u8* destination, s32 size)
{
    PAINTSPLASH_FUNC(0x02682174, void, destination, size);
    u32 address = gabi::ea(destination); s32 count = size >> 1;
    while (count > 0) {
        gabi::store<u16>(address, 0); count--; gabi::store<u16>(address + 2, 0); address += 4;
    }
}

VERIFY(0x02682174, zerou16ByHalfSize_02682174);
