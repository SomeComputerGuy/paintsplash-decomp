#include "paintsplash.h"

static u32 initializeInstance_02269AC4(u32 self)
{
    PAINTSPLASH_FUNC(0x02269AC4, u32, self);
    u32 result = self;
    if (result == 0u) {
        result = gabi::call<u32>(0x02413DAC, 0x10u);
        if (result == 0u) {
            return result;
        }
    }
    gabi::store<u32>(result + 0xCu, 0x1001634Cu);
    gabi::call<void>(0x02114DE8, result);
    return result;
}

VERIFY(0x02269AC4, initializeInstance_02269AC4);
