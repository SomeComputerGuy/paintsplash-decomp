#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0230201C);

static void updateValueAt0x8918_0230201C(Object0230201C* self)
{
    PAINTSPLASH_FUNC(0x0230201C, void, self);
    u32 addr = gabi::ea(self) + 0x8918u;
    u32 value = gabi::load<u32>(addr);
    gabi::store<u32>(addr, value == 2u ? 4u : 1u);
}

VERIFY(0x0230201C, updateValueAt0x8918_0230201C);
