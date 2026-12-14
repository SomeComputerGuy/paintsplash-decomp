#include "paintsplash.h"

PAINTSPLASH_OPAQUE(FlaggedOwner02698E20);

static void callIfEnabled_02698E20(FlaggedOwner02698E20* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02698E20, void, self, flags);
    if (self == nullptr || (flags & 1) == 0) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02698E20, callIfEnabled_02698E20);
