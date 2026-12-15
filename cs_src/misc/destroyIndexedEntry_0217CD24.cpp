#include "paintsplash.h"

struct Object0217CD24 {
    u8 _opaque;
};

static u32 destroyIndexedEntry_0217CD24(Object0217CD24* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0217CD24, u32, self, index);
    u32 offset = index * 0x318u;
    u32 result = gabi::ea(self);
    if (gabi::load<u8>(gabi::ea(self) + offset + 0x261u) != 0) {
        gabi::call<void>(0x0217AF94u, gabi::ea(self) + 0x18u, gabi::ea(self) + 0x260u + offset);
        result = gabi::call<u32>(0x0217AA04u, gabi::ea(self) + 0x260u + offset);
    }
    return result;
}

VERIFY(0x0217CD24, destroyIndexedEntry_0217CD24);
