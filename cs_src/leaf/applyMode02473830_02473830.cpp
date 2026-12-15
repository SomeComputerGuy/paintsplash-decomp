#include "paintsplash.h"

static void applyMode02473830()
{
    PAINTSPLASH_FUNC(0x02473830, void);
    u32 object = gabi::load<u32>(gabi::load<u32>(0x100B5F60u) + 8u);
    gabi::call<void>(0x0220D3E0, object);
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(holder + 0x14u, 1u);
}

VERIFY(0x02473830, applyMode02473830);
