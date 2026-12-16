#include "paintsplash.h"

static void copyBytes_022218F8(u8* base, u32 offset, u8* source, s32 count)
{
    PAINTSPLASH_FUNC(0x022218F8, void, base, offset, source, count);
    u32 destination = gabi::ea(base) + offset; u32 sourceAddress = gabi::ea(source);
    for (s32 i = 0; i < count; i++) {
        gabi::store<u8>(destination + (u32)i, gabi::load<u8>(sourceAddress + (u32)i));
    }
}

VERIFY(0x022218F8, copyBytes_022218F8);
