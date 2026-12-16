#include "paintsplash.h"

static void cleanupObject_0223E828(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0223E828, void, self, argument);
    gabi::call<void>(0x02414A6C, self + 0x178u, argument);
    gabi::call<void>(0x0223DD14, self);
}

VERIFY(0x0223E828, cleanupObject_0223E828);
