#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object026E0134);

static void forwardWithTableEntry_026E0134(Object026E0134* self, u32 index, u32 value, u32 extra)
{
    PAINTSPLASH_FUNC(0x026E0134, void, self, index, value, extra);
    gabi::call<void>(0x026DFDA4, self, value, index + 5u, gabi::ea(self) + 0x3F8u + index * 0x50u, extra);
}

VERIFY(0x026E0134, forwardWithTableEntry_026E0134);
