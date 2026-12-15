#include "paintsplash.h"

static void destroy_024188F0(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x024188F0, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x024187D8, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x024188F0, destroy_024188F0);
