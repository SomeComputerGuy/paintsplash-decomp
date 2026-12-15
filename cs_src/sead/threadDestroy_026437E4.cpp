#include "paintsplash.h"

static void threadDestroy_026437E4(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026437E4, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x02643740, self);
        if ((flags & 1) != 0)
            gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x026437E4, threadDestroy_026437E4);
