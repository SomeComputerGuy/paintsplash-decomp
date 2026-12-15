#include "paintsplash.h"

static void run025E59F4(u32 unused, u32 obj, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x025E59F4, void, unused, obj, first, second, third);
    if ((s32)gabi::call<u32>(0x025E4604u, obj) == 0) return;
    u32 inner = gabi::call<u32>(0x025E4604u, obj);
    u32 func = gabi::load<u32>(gabi::load<u32>(inner + 0xA0u) + 0x164u);
    gabi::call_ptr<void>(func, inner, first, second, third);
}

VERIFY(0x025E59F4, run025E59F4);
