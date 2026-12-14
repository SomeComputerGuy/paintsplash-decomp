#include "paintsplash.h"

static u32 call0233A55CWithIndex4_02438BA8()
{
    PAINTSPLASH_FUNC(0x02438BA8, u32);
    return gabi::call<u32>(0x0233A55C, 4u, 0x1004736Cu);
}

VERIFY(0x02438BA8, call0233A55CWithIndex4_02438BA8);
