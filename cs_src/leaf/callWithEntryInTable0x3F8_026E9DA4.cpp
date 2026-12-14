#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object026E9DA4);

static void callWithEntryInTable0x3F8_026E9DA4(Object026E9DA4* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x026E9DA4, void, self, index, value);
    gabi::call<void>(0x026E9C48, self, value, gabi::ea(self) + 0x3F8u + index * 0x50u);
}

VERIFY(0x026E9DA4, callWithEntryInTable0x3F8_026E9DA4);
