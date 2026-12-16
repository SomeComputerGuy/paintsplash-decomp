#include "paintsplash.h"

static u32 findStringIndex_0274A77C(u32 argument)
{
    PAINTSPLASH_FUNC(0x0274A77C, u32, argument);
    u32 context = gabi::call<u32>(0x0274E528, argument);
    for (u32 i = 0u; i < 4u; i += 2u) {
        if (gabi::call<u32>(0x027466A0, context, 0x100B2BE4u + i) == 0u) return gabi::call<u32>(0x0274E53C, i);
    }
    return gabi::call<u32>(0x0274E53C, 0xFFFFFFFFu);
}

VERIFY(0x0274A77C, findStringIndex_0274A77C);
