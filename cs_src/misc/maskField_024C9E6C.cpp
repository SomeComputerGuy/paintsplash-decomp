#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Self024C9E6C);

static u32 maskField_024C9E6C(Self024C9E6C* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x024C9E6C, u32, self, mask);
    u32 target = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    u32 masked = gabi::load<u32>(target + 0x120u) & mask;
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()) + 0x14u, 1u);
    return masked != 0u;
}

VERIFY(0x024C9E6C, maskField_024C9E6C);
