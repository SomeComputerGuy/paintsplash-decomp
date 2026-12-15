#include "paintsplash.h"

static u32 allocateIfNeeded_02193250(u32 selfArgument)
{
    PAINTSPLASH_FUNC(0x02193250, u32, selfArgument);
    u32 current = selfArgument;
    if (selfArgument == 0u) {
        current = gabi::call<u32>(0x02413DAC, 0x20u);
        if (current == 0u) {
            return 0u;
        }
    }
    gabi::call<void>(0x02196440, current, 0u, 0u);
    return current;
}

VERIFY(0x02193250, allocateIfNeeded_02193250);
