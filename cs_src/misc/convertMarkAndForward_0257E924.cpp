#include "paintsplash.h"
#include "g_globals.h"

static u32 convertMarkAndForward_0257E924(u32 object)
{
    PAINTSPLASH_FUNC(0x0257E924, u32, object);
    u32 converted = gabi::call<u32>(0x02323844u, g_100B5EF0.get());
    u32 manager = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(manager + 0x14u, 1u);
    return gabi::call<u32>(0x02322820u, converted, object);
}

VERIFY(0x0257E924, convertMarkAndForward_0257E924);
