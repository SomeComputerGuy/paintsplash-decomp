#include "paintsplash.h"

struct Object0230B8A4 {
    u8 _opaque;
};

static void dispatchMode14_0230B8A4(Object0230B8A4* self)
{
    PAINTSPLASH_FUNC(0x0230B8A4, void, self);
    u32 first = gabi::call<u32>(0x02306A78u, self);
    if (gabi::call<u32>(0x02301B18u, first) != 0u) return;
    u32 second = gabi::call<u32>(0x02306A78u, self);
    if (gabi::call<u32>(0x02301B48u, second) != 0u) return;
    gabi::call<void>(0x02306A68u, self, 0xEu);
}

VERIFY(0x0230B8A4, dispatchMode14_0230B8A4);
