#include "paintsplash.h"

static void destroy_025FDF08(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025FDF08, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x021964E8, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025FDF08, destroy_025FDF08);
