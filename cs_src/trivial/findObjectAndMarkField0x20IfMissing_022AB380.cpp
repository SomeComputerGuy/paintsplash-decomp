#include "paintsplash.h"

static u32 findObjectAndMarkField0x20IfMissing_022AB380()
{
    PAINTSPLASH_FUNC(0x022AB380, u32);
    u32 object = gabi::call<u32>(0x022AB308);
    if (object != 0u) object = gabi::call<u32>(0x022A296C, object);
    return object;
}

VERIFY(0x022AB380, findObjectAndMarkField0x20IfMissing_022AB380);
