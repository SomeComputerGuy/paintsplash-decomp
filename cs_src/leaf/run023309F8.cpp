#include "paintsplash.h"
#include "g_globals.h"

static u32 run023309F8(u32 self)
{
    PAINTSPLASH_FUNC(0x023309F8, u32, self);
    u32 first = gabi::call<u32>(0x02264DE4u, self);
    gabi::call<void>(0x022524A4u, first, 0x01000000u, 0u);
    u32 target = gabi::call<u32>(0x0231B2BCu, self);
    gabi::store<u32>(target + 4u, gabi::load<u32>(target + 4u) & 0xFFFFDFFFu);
    target = gabi::call<u32>(0x0231B2BCu, self);
    gabi::store<u32>(target + 4u, gabi::load<u32>(target + 4u) & 0xFFFFEFFFu);
    target = gabi::call<u32>(0x0231B2BCu, self);
    gabi::store<u32>(target, gabi::load<u32>(target) & 0xFFFFFF7Fu);
    target = gabi::call<u32>(0x0231B9C8u, self);
    gabi::store<u32>(target + 0x50u, gabi::load<u32>(target + 0x50u) | 0x800u);
    gabi::call<void>(0x02321308u, self);
    f32 value = g_10038010.get();
    return gabi::call<u32>(0x023210F8u, self, value, value, value);
}

VERIFY(0x023309F8, run023309F8);
