#include "paintsplash.h"

PAINTSPLASH_OPAQUE(FlaggedOwner026EAC98);

static void callIfEnabled_026EAC98(FlaggedOwner026EAC98* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026EAC98, void, self, flags);
    if (self == nullptr || (flags & 1) == 0) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026EAC98, callIfEnabled_026EAC98);
