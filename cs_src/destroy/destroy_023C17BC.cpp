#include "paintsplash.h"

static void destroy_023C17BC(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023C17BC, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x023C16C8, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023C17BC, destroy_023C17BC);
