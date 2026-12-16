#include "paintsplash.h"

static u32 submitIfReady0264DFEC(u32 self)
{
    PAINTSPLASH_FUNC(0x0264DFEC, u32, self);
    u32 result = gabi::call<u32>(0x0264DB5C, self);
    if (result == 0) {
        result = gabi::call<u32>(0x0264DE08, self, 0x100941E0u, 0u, 0u);
    }
    return result;
}

VERIFY(0x0264DFEC, submitIfReady0264DFEC);
