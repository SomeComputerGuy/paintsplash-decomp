#include "paintsplash.h"

static void initializeObject0243BF64(u8* self, u32 argument1, u32 argument2)
{
    PAINTSPLASH_FUNC(0x0243BF64, void, self, argument1, argument2);
    gabi::call<void>(0x0243BEAC, self, 0u);
    gabi::call<void>(0x0243BEC4, self, argument1, argument2);
}

VERIFY(0x0243BF64, initializeObject0243BF64);
