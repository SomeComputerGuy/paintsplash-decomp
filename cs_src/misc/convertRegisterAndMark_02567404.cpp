#include "paintsplash.h"
#include "g_globals.h"

static u32 convertRegisterAndMark_02567404(u32 object)
{
    PAINTSPLASH_FUNC(0x02567404, u32, object);
    u32 manager = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    u32 converted = gabi::call<u32>(0x0211E564u, object);
    u32 result = gabi::call<u32>(0x022ECCDCu, g_100B5F00.get(), converted);
    gabi::store<u32>(manager + 0x14u, 1u);
    return result;
}

VERIFY(0x02567404, convertRegisterAndMark_02567404);
