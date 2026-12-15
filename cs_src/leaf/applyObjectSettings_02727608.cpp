#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02727608);

static u32 applyObjectSettings_02727608(Object02727608* self, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9)
{
    PAINTSPLASH_FUNC(0x02727608, u32, self, arg4, arg5, arg6, arg7, arg8, arg9);
    u32 base = gabi::ea(self);
    (gabi::call<void>(0x02726F18, gabi::load<u32>(base + 0x34u), arg4, arg5), gabi::call<void>(0x02726E7C, gabi::load<u32>(base + 0x34u), arg4, arg6), gabi::call<void>(0x02726EB0, gabi::load<u32>(base + 0x34u), arg4, arg7), gabi::call<void>(0x02726EE4, gabi::load<u32>(base + 0x34u), arg4, arg8), gabi::call<void>(0x02727004, gabi::load<u32>(base + 0x34u), arg4, arg9));
    return 0u;
}

VERIFY(0x02727608, applyObjectSettings_02727608);
