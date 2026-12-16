#include "paintsplash.h"

static u32 convertMarkAndForward_0257E8C4(u32 object)
{
    PAINTSPLASH_FUNC(0x0257E8C4, u32, object);
    u32 converted = gabi::call<u32>(0x02323844u, gabi::load<u32>(0x100B5EF0u));
    u32 manager = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(manager + 0x14u, 1u);
    return gabi::call<u32>(0x023227F8u, object, converted);
}

VERIFY(0x0257E8C4, convertMarkAndForward_0257E8C4);
