#include "paintsplash.h"

PAINTSPLASH_OPAQUE(FlaggedOwner02698F04);

static void callIfEnabled_02698F04(FlaggedOwner02698F04* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02698F04, void, self, flags);
    if (self == nullptr || (flags & 1) == 0) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02698F04, callIfEnabled_02698F04);
