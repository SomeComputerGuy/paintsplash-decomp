#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Obj022FE420);

static void initDerivedPair_022FE420(Obj022FE420* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022FE420, void, self, arg4);
    u32 derived = gabi::call<u32>(0x022FE35C, self, arg4);
    gabi::call<void>(0x022FE080, self, derived);
}

VERIFY(0x022FE420, initDerivedPair_022FE420);
