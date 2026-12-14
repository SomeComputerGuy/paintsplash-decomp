#include "paintsplash.h"

static void copyBytes_02536CE8(u8* destination, const u8* source, u32 size)
{
    PAINTSPLASH_FUNC(0x02536CE8, void, destination, source, size);
    for (u32 index = 0; index < size; index++) {
        gabi::store<u8>(gabi::ea(destination) + index, gabi::load<u8>(gabi::ea(source) + index));
    }
}

VERIFY(0x02536CE8, copyBytes_02536CE8);
