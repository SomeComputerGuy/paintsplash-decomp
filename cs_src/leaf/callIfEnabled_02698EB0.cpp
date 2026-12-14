#include "paintsplash.h"

PAINTSPLASH_OPAQUE(FlaggedOwner02698EB0);

static void callIfEnabled_02698EB0(FlaggedOwner02698EB0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02698EB0, void, self, flags);
    if (self == nullptr || (flags & 1) == 0) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02698EB0, callIfEnabled_02698EB0);
