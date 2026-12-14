#include "paintsplash.h"

static void copyBytes_024B2334(u8* dst, u8* src, u32 count)
{
    PAINTSPLASH_FUNC(0x024B2334, void, dst, src, count);
    for (u32 i = 0; i < count; ++i) {
        gabi::store<u8>(gabi::ea(dst) + i, gabi::load<u8>(gabi::ea(src) + i));
    }
}

VERIFY(0x024B2334, copyBytes_024B2334);
