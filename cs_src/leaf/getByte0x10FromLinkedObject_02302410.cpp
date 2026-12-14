#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02302410);

static u32 getByte0x10FromLinkedObject_02302410(Object02302410* self)
{
    PAINTSPLASH_FUNC(0x02302410, u32, self);
    u32 linked = gabi::load<u32>(gabi::ea(self) + 0x8924u);
    if (!linked) return 0;
    return gabi::load<u8>(linked + 0x10u);
}

VERIFY(0x02302410, getByte0x10FromLinkedObject_02302410);
