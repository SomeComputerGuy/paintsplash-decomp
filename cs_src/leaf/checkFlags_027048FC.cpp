#include "paintsplash.h"

struct Self027048FC {
    u8 _opaque;
};

static u32 checkFlags027048FC(Self027048FC* self)
{
    PAINTSPLASH_FUNC(0x027048FC, u32, self);
    u32 base = gabi::ea(self);
    if (gabi::load<u8>(base + 0x2AAu) != 0u) {
        return 1u;
    }
    if (gabi::load<u8>(base + 0xECu) == 0u) {
        return 0u;
    }
    return gabi::load<u8>(base + 0x488u) >= 3u ? 1u : 0u;
}

VERIFY(0x027048FC, checkFlags027048FC);
