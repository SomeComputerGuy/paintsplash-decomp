#include "paintsplash.h"
#include "g_globals.h"

static u32 convertRegisterAndMark_0257D260(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0257D260, u32, first, second);
    u32 converted = gabi::call<u32>(0x02323844u, g_100B5EF0.get());
    gabi::call<void>(0x0231F564u, converted, first, second);
    u32 manager = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(manager + 0x14u, 1u);
    return manager;
}

VERIFY(0x0257D260, convertRegisterAndMark_0257D260);
