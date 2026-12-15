#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self02316494);

static u32 run02316494(Self02316494* self)
{
    PAINTSPLASH_FUNC(0x02316494, u32, self);
    if (gabi::call<s32>(0x02314B90, self) != 0) {
        return 0;
    }
    if (gabi::call<s32>(0x02315750, self) == 0) {
        return 0;
    }
    u32 value = gabi::call<u32>(0x0226846C, self);
    return gabi::call<u32>(0x0224FEA4, value);
}

VERIFY(0x02316494, run02316494);
