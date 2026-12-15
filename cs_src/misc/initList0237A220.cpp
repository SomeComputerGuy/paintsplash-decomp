#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self0237A220);

static void initList0237A220(Self0237A220* self)
{
    PAINTSPLASH_FUNC(0x0237A220, void, self);
    u32 first = gabi::call<u32>(0x02413E40, 0x38u, 4u, 0x6C697665u);
    if (first != 0) {
        first = gabi::call<u32>(0x023913B8, first, self, 0x23u);
    }
    gabi::call<void>(0x0237A164, self, first);
    u32 second = gabi::call<u32>(0x02413E40, 0x38u, 4u, 0x6C697665u);
    if (second != 0) {
        second = gabi::call<u32>(0x023913B8, second, self, 0x36u);
    }
    gabi::call<void>(0x0237A164, self, second);
    u32 third = gabi::call<u32>(0x02413E40, 0x38u, 4u, 0x6C697665u);
    if (third != 0) {
        third = gabi::call<u32>(0x023913B8, third, self, 0x4Fu);
    }
    gabi::call<void>(0x0237A164, self, third);
    u32 fourth = gabi::call<u32>(0x02413E40, 0x3Cu, 4u, 0x6C697665u);
    if (fourth != 0) {
        fourth = gabi::call<u32>(0x02390F00, fourth, self);
    }
    gabi::call<void>(0x0237A164, self, fourth);
}

VERIFY(0x0237A220, initList0237A220);
