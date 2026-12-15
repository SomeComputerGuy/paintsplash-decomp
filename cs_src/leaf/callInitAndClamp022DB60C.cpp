#include "paintsplash.h"


static void callInitAndClamp022DB60C(u32 self)
{
    PAINTSPLASH_FUNC(0x022DB60C, void, self);
    gabi::call<void>(0x02263E04, self);
    gabi::call<void>(0x022DADD4, self, 0u, 0x7FFFu);
}

VERIFY(0x022DB60C, callInitAndClamp022DB60C);
