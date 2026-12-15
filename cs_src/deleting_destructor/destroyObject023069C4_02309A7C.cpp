#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02309A7C);

static void destroyObject023069C4_02309A7C(Object02309A7C* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x02309A7C, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x023069C4, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x02309A7C, destroyObject023069C4_02309A7C);
