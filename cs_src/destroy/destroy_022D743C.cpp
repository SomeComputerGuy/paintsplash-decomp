#include "paintsplash.h"

static void destroy_022D743C(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022D743C, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x022D73F0, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022D743C, destroy_022D743C);
