#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object020168A4);

static u32 callInitIfNotNull_020168A4(Object020168A4* self)
{
    PAINTSPLASH_FUNC(0x020168A4, u32, self);
    if (!self) {
        return 0;
    }
    return gabi::call<u32>(0x02011918, self, 1u, 0u);
}

VERIFY(0x020168A4, callInitIfNotNull_020168A4);
