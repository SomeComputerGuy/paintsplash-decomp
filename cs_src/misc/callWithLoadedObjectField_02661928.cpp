#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self02661928);

static u32 callWithLoadedObjectField_02661928(Self02661928* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02661928, u32, self, value);
    u32 resolved = gabi::call<u32>(0x02661904, gabi::ea(self));
    u32 field = gabi::load<u32>(resolved + 0x7Cu);
    u32 result = gabi::call<u32>(0x0238820C, field, value);
    if ((s32)result < 0) return 0;
    return gabi::call<u32>(0x02387F14, field, result);
}

VERIFY(0x02661928, callWithLoadedObjectField_02661928);
