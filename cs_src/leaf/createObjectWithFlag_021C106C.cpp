#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object021C106C);

static void createObjectWithFlag_021C106C(Object021C106C* self, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x021C106C, void, self, secondArg);
    u32 result = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x2BB8u);
    result = gabi::call<u32>(0x02134BE0, result);
    result = gabi::call<u32>(0x02166BEC, result, 0u);
    gabi::call<void>(0x021642DC, result, secondArg);
}

VERIFY(0x021C106C, createObjectWithFlag_021C106C);
