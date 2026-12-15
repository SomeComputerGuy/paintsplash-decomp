#include "paintsplash.h"

static u32 createObject_026CDCA8(u32 self)
{
    PAINTSPLASH_FUNC(0x026CDCA8, u32, self);
    u32 object = self;
    if (object == 0u) {
        object = gabi::call<u32>(0x02413DAC, 0xC0u);
        if (object == 0u)
            return object;
    }
    gabi::call<void>(0x02745FEC, object, 0xEu, 0xCu, 0x026B9928u);
    gabi::call<void>(0x026B9928, object + 0xA8u);
    gabi::call<void>(0x026B9928, object + 0xB4u);
    u32 count = 0xEu;
    u32 entry = object;
    for (;;) {
        gabi::call<void>(0x026B9A34, entry, 0u, 1u, 1u);
        count -= 1u;
        entry += 0xCu;
        if (count == 0u)
            break;
    }
    gabi::call<void>(0x026B9A34, object + 0xA8u, 0u, 0u, 0u);
    gabi::call<void>(0x026B9A34, object + 0xB4u, 0u, 1u, 1u);
    return object;
}

VERIFY(0x026CDCA8, createObject_026CDCA8);
