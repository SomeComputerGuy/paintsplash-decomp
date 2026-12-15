#include "paintsplash.h"

static u32 destroyByFlags_0274ED4C(u32 self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0274ED4C, u32, self, flags);
    if (flags & 1) {
        gabi::call<void>(0x0274ECA4, self);
    }
    if (flags & 2) {
        gabi::call<void>(0x0274ECEC, self);
    }
    return self;
}

VERIFY(0x0274ED4C, destroyByFlags_0274ED4C);
