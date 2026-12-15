#include "paintsplash.h"

static u32 allocateOrInitializeSelf_021A13D4(u32 selfValue)
{
    PAINTSPLASH_FUNC(0x021A13D4, u32, selfValue);
    u32 result = selfValue;
    if (selfValue == 0u) {
        result = gabi::call<u32>(0x02413DACu, 0x6Cu);
        if (result == 0u) return result;
    }
    gabi::call<void>(0x021309C8u, result);
    return result;
}

VERIFY(0x021A13D4, allocateOrInitializeSelf_021A13D4);
