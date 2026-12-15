#include "paintsplash.h"

static s32 findFirstZeroIn32_02325C68(u32* self)
{
    PAINTSPLASH_FUNC(0x02325C68, s32, self);
    u32 base = gabi::ea(self);
    for (u32 i = 0; i < 32; ++i) {
        if (gabi::load<u32>(base + (i << 2)) == 0) {
            return (s32)i;
        }
    }
    return -1;
}

VERIFY(0x02325C68, findFirstZeroIn32_02325C68);
