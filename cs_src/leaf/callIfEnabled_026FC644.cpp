#include "paintsplash.h"

PAINTSPLASH_OPAQUE(FlaggedOwner026FC644);

static void callIfEnabled_026FC644(FlaggedOwner026FC644* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026FC644, void, self, flags);
    if (self == nullptr || (flags & 1) == 0) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026FC644, callIfEnabled_026FC644);
