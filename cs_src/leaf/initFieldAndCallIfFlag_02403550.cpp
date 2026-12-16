#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02403550);

static void initFieldAndCallIfFlag_02403550(Object02403550* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02403550, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x0240231C, gabi::at<Object02403550>(gabi::ea(self) + 0x114u), 2u);
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02403550, initFieldAndCallIfFlag_02403550);
