#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object021C10B0);

static void createObjectWithFlagAlt_021C10B0(Object021C10B0* self, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x021C10B0, void, self, secondArg);
    u32 result = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x2BB8u);
    result = gabi::call<u32>(0x02134BE0, result);
    result = gabi::call<u32>(0x02166BEC, result, 1u);
    gabi::call<void>(0x021642DC, result, secondArg);
}

VERIFY(0x021C10B0, createObjectWithFlagAlt_021C10B0);
