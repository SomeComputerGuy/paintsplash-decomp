#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022351FC);

static void callFourTimes_022351FC(Object022351FC* self)
{
    PAINTSPLASH_FUNC(0x022351FC, void, self);
    for (u32 index = 0u; index < 4u; index++)
        gabi::call<void>(0x022351A8, self, index);
}

VERIFY(0x022351FC, callFourTimes_022351FC);
