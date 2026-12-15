#include "paintsplash.h"

static void destroy_026176D8(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026176D8, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x0261767C, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026176D8, destroy_026176D8);
