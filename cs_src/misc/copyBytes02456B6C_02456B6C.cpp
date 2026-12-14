#include "paintsplash.h"

static void copyBytes02456B6C_02456B6C(u8* dest, u8* source, u32 count)
{
    PAINTSPLASH_FUNC(0x02456B6C, void, dest, source, count);
    u32 destAddress = gabi::ea(dest), sourceAddress = gabi::ea(source);
    for (u32 i = 0; i < count; i++) {
        gabi::store<u8>(destAddress + i, gabi::load<u8>(sourceAddress + i));
    }
}

VERIFY(0x02456B6C, copyBytes02456B6C_02456B6C);
