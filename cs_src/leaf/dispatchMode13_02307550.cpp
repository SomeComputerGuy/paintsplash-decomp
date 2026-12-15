#include "paintsplash.h"

struct Object02307550 {
    u8 _opaque;
};

static void dispatchMode13_02307550(Object02307550* self)
{
    PAINTSPLASH_FUNC(0x02307550, void, self);
    u32 first = gabi::call<u32>(0x02306A78u, self);
    if (gabi::call<u32>(0x02301B18u, first) != 0u) return;
    u32 second = gabi::call<u32>(0x02306A78u, self);
    if (gabi::call<u32>(0x02301B48u, second) != 0u) return;
    gabi::call<void>(0x02306A68u, self, 0xDu);
}

VERIFY(0x02307550, dispatchMode13_02307550);
