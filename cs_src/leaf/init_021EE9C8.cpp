#include "paintsplash.h"

struct Object021EE9C8 {
    u8 _opaque;
};

static void init021EE9C8(Object021EE9C8* self)
{
    PAINTSPLASH_FUNC(0x021EE9C8, void, self);
    gabi::call<void>(0x021EE8B4u, self);
    gabi::call<void>(0x021EE928u, self, 0x100224A8u);
    gabi::call<void>(0x0220BCA0u, gabi::load<u32>(gabi::load<u32>(0x100B5F60u) + 8u));
    gabi::call<void>(0x0220C670u, gabi::load<u32>(gabi::load<u32>(0x100B5F60u) + 8u));
}

VERIFY(0x021EE9C8, init021EE9C8);
