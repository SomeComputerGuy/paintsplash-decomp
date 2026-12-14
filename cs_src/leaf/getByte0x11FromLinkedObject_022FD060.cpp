#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022FD060);

static u32 getByte0x11FromLinkedObject_022FD060(Object022FD060* self)
{
    PAINTSPLASH_FUNC(0x022FD060, u32, self);
    u32 linked = gabi::load<u32>(gabi::ea(self) + 0x8924u);
    if (!linked) return 0;
    return gabi::load<u8>(linked + 0x11u);
}

VERIFY(0x022FD060, getByte0x11FromLinkedObject_022FD060);
