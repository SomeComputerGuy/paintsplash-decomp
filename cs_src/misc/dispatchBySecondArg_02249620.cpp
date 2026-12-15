#include "paintsplash.h"

static u32 dispatchBySecondArg_02249620(u32 ignored, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02249620, u32, ignored, first, second);
    if (gabi::call<u32>(0x0231D05Cu, second) == 0) return 0;
    u32 object = gabi::call<u32>(0x022489A4u, 0u);
    u32 vtable = gabi::load<u32>(object);
    u32 function = gabi::load<u32>(vtable + 0x14u);
    return gabi::call_ptr<u32>(function, object, first, second);
}

VERIFY(0x02249620, dispatchBySecondArg_02249620);
