#include "paintsplash.h"
#include "Class_02674CE0.h"

static void storeTablePointerAndCallIfFlagSet_02674CE0(Class_02674CE0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02674CE0, void, self, flags);
    if (!self) return;
    self->mTablePointer = 0x10095950u;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02674CE0, storeTablePointerAndCallIfFlagSet_02674CE0);
