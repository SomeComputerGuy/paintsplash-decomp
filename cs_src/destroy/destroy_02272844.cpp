#include "paintsplash.h"

static void destroy_02272844(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02272844, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x0227280C, self);
    if (flags & 1) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02272844, destroy_02272844);
