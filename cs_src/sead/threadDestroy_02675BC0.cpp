#include "paintsplash.h"

static void threadDestroy_02675BC0(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02675BC0, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x02675B44, self);
        if ((flags & 1) != 0)
            gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02675BC0, threadDestroy_02675BC0);
