#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0230B90C);

static void destroyObject023069C4_0230B90C(Object0230B90C* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x0230B90C, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x023069C4, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x0230B90C, destroyObject023069C4_0230B90C);
