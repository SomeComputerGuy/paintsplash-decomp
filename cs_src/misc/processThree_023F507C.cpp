#include "paintsplash.h"

static void processThree_023F507C(void* self)
{
    PAINTSPLASH_FUNC(0x023F507C, void, self);
    u32 current = gabi::ea(self);
    for (u32 remaining = 3; remaining != 0; remaining--, current += 0x6144C) {
        gabi::call<void>(0x023F14D4, current), gabi::call<void>(0x023F2640, current, 0x28);
    }
}

VERIFY(0x023F507C, processThree_023F507C);
