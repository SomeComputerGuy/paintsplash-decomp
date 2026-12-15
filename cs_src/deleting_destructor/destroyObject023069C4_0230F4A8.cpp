#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0230F4A8);

static void destroyObject023069C4_0230F4A8(Object0230F4A8* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x0230F4A8, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x023069C4, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x0230F4A8, destroyObject023069C4_0230F4A8);
