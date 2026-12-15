#include "paintsplash.h"

static void initFieldsPair_021304F0(void* self)
{
    PAINTSPLASH_FUNC(0x021304F0, void, self);
    gabi::call<void>(0x02130468, self);
    gabi::call<void>(0x02130498, self);
}

VERIFY(0x021304F0, initFieldsPair_021304F0);
