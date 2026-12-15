#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02249A10);

static bool tryInitializeObject_02249A10(u32 unusedArg, u32 secondUnusedArg, Object02249A10* self)
{
    PAINTSPLASH_FUNC(0x02249A10, bool, unusedArg, secondUnusedArg, self);
    if (gabi::call<bool>(0x0231D034, self)) {
        return false;
    }
    return gabi::call<bool>(0x02322680, self);
}

VERIFY(0x02249A10, tryInitializeObject_02249A10);
