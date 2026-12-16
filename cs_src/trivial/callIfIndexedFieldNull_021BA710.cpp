#include "paintsplash.h"

static void callIfIndexedFieldNull021BA710(void* self, u32 index)
{
    PAINTSPLASH_FUNC(0x021BA710, void, self, index);
    u32 field = gabi::load<u32>(gabi::ea(self) + (index << 2) + 0x18);
    if (field != 0) {
        gabi::call<void>(0x021348F4, field);
    }
}

VERIFY(0x021BA710, callIfIndexedFieldNull021BA710);
