#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0274F61C);

static void call0241406CIfObjectAndOddFlag_0274F61C(Object0274F61C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0274F61C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0274F61C, call0241406CIfObjectAndOddFlag_0274F61C);
