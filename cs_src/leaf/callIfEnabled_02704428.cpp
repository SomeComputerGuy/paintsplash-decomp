#include "paintsplash.h"

PAINTSPLASH_OPAQUE(FlaggedOwner02704428);

static void callIfEnabled_02704428(FlaggedOwner02704428* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02704428, void, self, flags);
    if (self == nullptr || (flags & 1) == 0) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02704428, callIfEnabled_02704428);
