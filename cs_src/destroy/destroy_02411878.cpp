#include "paintsplash.h"

static void destroy_02411878(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02411878, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x021964E8, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02411878, destroy_02411878);
