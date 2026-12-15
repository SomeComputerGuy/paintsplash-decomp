#include "paintsplash.h"

static u32 allocateIfNeededSecond_0224F8DC(u32 selfArgument)
{
    PAINTSPLASH_FUNC(0x0224F8DC, u32, selfArgument);
    u32 current = selfArgument;
    if (selfArgument == 0u) {
        current = gabi::call<u32>(0x02413DAC, 0x20u);
        if (current == 0u) {
            return 0u;
        }
    }
    gabi::call<void>(0x020004B0, current, 0u, 0u);
    return current;
}

VERIFY(0x0224F8DC, allocateIfNeededSecond_0224F8DC);
