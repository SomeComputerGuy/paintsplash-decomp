#include "paintsplash.h"

static void copyWrappedBytes02222494(u32 base, u32 index, u8* source, u32 count)
{
    PAINTSPLASH_FUNC(0x02222494, void, base, index, source, count);
    if ((s32)index >= 20000) {
        index %= 20000u;
    }
    if ((s32)count <= 0) {
        return;
    }
    u32 dest = base + 0xFBCu + index; u32 src = gabi::ea(source);
    u32 i = 0u;
    do {
        gabi::store<u8>(dest + i, gabi::load<u8>(src + i));
        i++;
    } while (i < count);
}

VERIFY(0x02222494, copyWrappedBytes02222494);
