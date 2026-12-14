#include "paintsplash.h"

static void copyBytes_0259AB80(u8* dest, u8* source, s32 count)
{
    PAINTSPLASH_FUNC(0x0259AB80, void, dest, source, count);
    if (count == 0) return;
    for (u32 i = 0u; i < (u32)count; ++i) {
        gabi::store<u8>(gabi::ea(dest) + i, gabi::load<u8>(gabi::ea(source) + i));
    }
}

VERIFY(0x0259AB80, copyBytes_0259AB80);
