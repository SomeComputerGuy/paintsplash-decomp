#include "paintsplash.h"

static void callIfIndexedFieldNull021AE2A4(void* self, u32 index)
{
    PAINTSPLASH_FUNC(0x021AE2A4, void, self, index);
    u32 field = gabi::load<u32>(gabi::ea(self) + (index << 2) + 0x2BB4);
    if (field != 0) {
        gabi::call<void>(0x02134A04, field);
    }
}

VERIFY(0x021AE2A4, callIfIndexedFieldNull021AE2A4);
