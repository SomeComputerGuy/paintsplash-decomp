#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02319070);
PAINTSPLASH_OPAQUE(Target02319070);

static u32 applyAtOffset02319070(Object02319070* self, u32 offset, Target02319070* target, u32 value)
{
    PAINTSPLASH_FUNC(0x02319070, u32, self, offset, target, value);
    u32 loaded = gabi::load<u32>(gabi::ea(self) + ((offset << 2) & 0xFFFFFFFCu));
    return gabi::call<u32>(0x02260694u, target, loaded, value);
}

VERIFY(0x02319070, applyAtOffset02319070);
