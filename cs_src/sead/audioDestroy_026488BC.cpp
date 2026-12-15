#include "paintsplash.h"

static void audioDestroy_026488BC(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026488BC, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x0264C1F4, self);
        if ((flags & 1) != 0)
            gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x026488BC, audioDestroy_026488BC);
