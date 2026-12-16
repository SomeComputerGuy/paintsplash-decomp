#include "paintsplash.h"

static u32 convertRegisterAndMark_0257DEAC(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0257DEAC, u32, first, second);
    u32 converted = gabi::call<u32>(0x02323844u, gabi::load<u32>(0x100B5EF0u));
    gabi::call<void>(0x02322540u, converted, first, second);
    u32 manager = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(manager + 0x14u, 1u);
    return manager;
}

VERIFY(0x0257DEAC, convertRegisterAndMark_0257DEAC);
