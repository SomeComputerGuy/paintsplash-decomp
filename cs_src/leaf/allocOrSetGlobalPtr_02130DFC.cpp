#include "paintsplash.h"

static u32 allocOrSetGlobalPtr_02130DFC(u32 argR3)
{
    PAINTSPLASH_FUNC(0x02130DFC, u32, argR3);
    u32 target = argR3;
    if (target == 0) {
        target = gabi::call<u32>(0x02413DAC, 8u);
        if (target == 0) {
            return target;
        }
    }
    gabi::store<u32>(target + 4u, 0x10017620u);
    return target;
}

VERIFY(0x02130DFC, allocOrSetGlobalPtr_02130DFC);
