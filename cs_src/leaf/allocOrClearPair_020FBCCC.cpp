#include "paintsplash.h"

static u32 allocOrClearPair_020FBCCC(u32 argR3)
{
    PAINTSPLASH_FUNC(0x020FBCCC, u32, argR3);
    u32 target = argR3;
    if (target == 0) {
        target = gabi::call<u32>(0x02413DAC, 0x10u);
        if (target == 0) {
            return target;
        }
    }
    gabi::store<u8>(target + 4u, 0u);
    gabi::store<u32>(target, 0u);
    return target;
}

VERIFY(0x020FBCCC, allocOrClearPair_020FBCCC);
