#include "paintsplash.h"

static void zerou32ByHalfSize_02682150(u8* destination, s32 size)
{
    PAINTSPLASH_FUNC(0x02682150, void, destination, size);
    u32 address = gabi::ea(destination); s32 count = size >> 1;
    while (count > 0) {
        gabi::store<u32>(address, 0); count--; gabi::store<u32>(address + 4, 0); address += 8;
    }
}

VERIFY(0x02682150, zerou32ByHalfSize_02682150);
