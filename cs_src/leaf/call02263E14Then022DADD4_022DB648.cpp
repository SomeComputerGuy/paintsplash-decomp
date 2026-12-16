#include "paintsplash.h"

static void call02263E14Then022DADD4_022DB648(u8* self)
{
    PAINTSPLASH_FUNC(0x022DB648, void, self);
    gabi::call<void>(0x02263E14, self);
    gabi::call<void>(0x022DADD4, self, 1u, 0x7FFFu);
}

VERIFY(0x022DB648, call02263E14Then022DADD4_022DB648);
