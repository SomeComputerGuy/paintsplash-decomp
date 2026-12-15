#include "paintsplash.h"

static u32 call023C5950WithHalvedFirstResult_023C5C98(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x023C5C98, u32, self, argument);
    u32 firstResult = gabi::call<u32>(0x023C5BDC, argument);
    return gabi::call<u32>(0x023C5950, self, argument, firstResult >> 1);
}

VERIFY(0x023C5C98, call023C5950WithHalvedFirstResult_023C5C98);
