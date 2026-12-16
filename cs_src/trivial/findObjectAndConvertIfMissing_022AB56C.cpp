#include "paintsplash.h"

static u32 findObjectAndConvertIfMissing_022AB56C()
{
    PAINTSPLASH_FUNC(0x022AB56C, u32);
    u32 object = gabi::call<u32>(0x022AB308);
    if (object != 0u) object = gabi::call<u32>(0x022A3A74, object);
    return object;
}

VERIFY(0x022AB56C, findObjectAndConvertIfMissing_022AB56C);
