#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025EC148);

static void update025EC148(Object025EC148* self)
{
    PAINTSPLASH_FUNC(0x025EC148, void, self);
    gabi::call<void>(0x025E7CE4u, self);
    gabi::call<void>(0x025E93ECu, self);
    u32 result = gabi::call<u32>(0x025E9E2Cu, self);
    gabi::call<void>(0x025EB3BCu, result);
    gabi::call<void>(0x025EC128u, self);
}

VERIFY(0x025EC148, update025EC148);
