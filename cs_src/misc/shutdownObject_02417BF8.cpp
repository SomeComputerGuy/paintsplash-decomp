#include "paintsplash.h"

struct ShutdownObject02417BF8 {
    be<u32> mField0x0;
};

static void shutdownObject_02417BF8(ShutdownObject02417BF8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02417BF8, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x02417B84u, self, 0u);
    gabi::call<void>(0x02417B84u, self, 1u);
    gabi::call<void>(0x0274616Cu, self, 2u, 0x10u, 0x02417DF0u, 0u);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x02417BF8, shutdownObject_02417BF8);
