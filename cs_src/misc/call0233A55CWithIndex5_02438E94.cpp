#include "paintsplash.h"

static u32 call0233A55CWithIndex5_02438E94()
{
    PAINTSPLASH_FUNC(0x02438E94, u32);
    return gabi::call<u32>(0x0233A55C, 5u, 0x10047378u);
}

VERIFY(0x02438E94, call0233A55CWithIndex5_02438E94);
