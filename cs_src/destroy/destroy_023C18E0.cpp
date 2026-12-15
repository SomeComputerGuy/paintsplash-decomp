#include "paintsplash.h"

static void destroy_023C18E0(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023C18E0, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x023C0190, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023C18E0, destroy_023C18E0);
