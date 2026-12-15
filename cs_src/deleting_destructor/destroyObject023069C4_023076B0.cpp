#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023076B0);

static void destroyObject023069C4_023076B0(Object023076B0* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x023076B0, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x023069C4, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x023076B0, destroyObject023069C4_023076B0);
