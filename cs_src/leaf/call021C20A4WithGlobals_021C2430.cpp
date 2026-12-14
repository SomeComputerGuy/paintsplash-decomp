#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object021C2430);

static void call021C20A4WithGlobals_021C2430(Object021C2430* self)
{
    PAINTSPLASH_FUNC(0x021C2430, void, self);
    gabi::call<void>(0x021C20A4, self, 0x100214CCu, 0x100214C4u, 0u);
}

VERIFY(0x021C2430, call021C20A4WithGlobals_021C2430);
