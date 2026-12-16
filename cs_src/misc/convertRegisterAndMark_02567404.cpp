#include "paintsplash.h"

static u32 convertRegisterAndMark_02567404(u32 object)
{
    PAINTSPLASH_FUNC(0x02567404, u32, object);
    u32 manager = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    u32 converted = gabi::call<u32>(0x0211E564u, object);
    u32 result = gabi::call<u32>(0x022ECCDCu, gabi::load<u32>(0x100B5F00u), converted);
    gabi::store<u32>(manager + 0x14u, 1u);
    return result;
}

VERIFY(0x02567404, convertRegisterAndMark_02567404);
