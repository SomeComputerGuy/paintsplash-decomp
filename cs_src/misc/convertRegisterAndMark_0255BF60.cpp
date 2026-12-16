#include "paintsplash.h"

static u32 convertRegisterAndMark_0255BF60(u32 object)
{
    PAINTSPLASH_FUNC(0x0255BF60, u32, object);
    u32 manager = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    u32 converted = gabi::call<u32>(0x0211E564u, object);
    u32 result = gabi::call<u32>(0x022DD34Cu, gabi::load<u32>(0x100B5F0Cu), converted);
    gabi::store<u32>(manager + 0x14u, 1u);
    return result;
}

VERIFY(0x0255BF60, convertRegisterAndMark_0255BF60);
