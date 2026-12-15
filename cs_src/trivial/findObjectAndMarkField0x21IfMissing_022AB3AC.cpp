#include "paintsplash.h"

static u32 findObjectAndMarkField0x21IfMissing_022AB3AC()
{
    PAINTSPLASH_FUNC(0x022AB3AC, u32);
    u32 object = gabi::call<u32>(0x022AB308);
    if (object != 0u) object = gabi::call<u32>(0x022A2978, object);
    return object;
}

VERIFY(0x022AB3AC, findObjectAndMarkField0x21IfMissing_022AB3AC);
