#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023DA5B4);

static void clearGlobalBytes_023DA5B4(Object023DA5B4* self)
{
    PAINTSPLASH_FUNC(0x023DA5B4, void, self);
    gabi::store<u8>(gabi::ea(self) + 0x41F2C8u, 0u);
    gabi::store<u8>(gabi::ea(self) + 0x45F498u, 0u);
}

VERIFY(0x023DA5B4, clearGlobalBytes_023DA5B4);
