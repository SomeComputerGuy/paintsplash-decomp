#include "paintsplash.h"

static void update02333A70(u32 self)
{
    PAINTSPLASH_FUNC(0x02333A70, void, self);
    if (gabi::call<u32>(0x0231D034, self) == 0) {
        u32 first = gabi::call<u32>(0x0231B2BC, self);
        gabi::store<u32>(first, gabi::load<u32>(first) & 0xFFFFFF7Fu);
        u32 second = gabi::call<u32>(0x0225B5D8, self);
        gabi::store<u32>(second + 0x18u, gabi::load<u32>(second + 0x18u) & 0xFFFEFFFFu);
        gabi::call<void>(0x02322840, self);
        gabi::call<void>(0x02322960, self);
    }
    gabi::call<void>(0x0231D0B4, self);
}

VERIFY(0x02333A70, update02333A70);
