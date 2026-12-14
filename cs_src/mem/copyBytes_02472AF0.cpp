#include "paintsplash.h"

static void copyBytes_02472AF0(u8* dst, u8* src, u32 count)
{
    PAINTSPLASH_FUNC(0x02472AF0, void, dst, src, count);
    for (u32 i = 0; i < count; ++i) {
        gabi::store<u8>(gabi::ea(dst) + i, gabi::load<u8>(gabi::ea(src) + i));
    }
}

VERIFY(0x02472AF0, copyBytes_02472AF0);
