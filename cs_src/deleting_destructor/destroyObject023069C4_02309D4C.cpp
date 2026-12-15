#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02309D4C);

static void destroyObject023069C4_02309D4C(Object02309D4C* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x02309D4C, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x023069C4, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x02309D4C, destroyObject023069C4_02309D4C);
