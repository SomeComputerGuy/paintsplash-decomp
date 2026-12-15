#include "paintsplash.h"

static void destroy_022D74F4(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022D74F4, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x022D748C, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022D74F4, destroy_022D74F4);
