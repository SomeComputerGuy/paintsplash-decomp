#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Receiver0212CDCC);

static void forwardTo0212CDCC_0212CF20(Receiver0212CDCC* self, u8* params)
{
    PAINTSPLASH_FUNC(0x0212CF20, void, self, params);
    gabi::call<void>(0x0212CDCC, self, params + 0x2d44, params + 0x2e84);
}

VERIFY(0x0212CF20, forwardTo0212CDCC_0212CF20);
