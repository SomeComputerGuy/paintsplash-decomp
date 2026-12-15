#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0230BD88);

static void destroyObject023069C4_0230BD88(Object0230BD88* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x0230BD88, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x023069C4, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x0230BD88, destroyObject023069C4_0230BD88);
