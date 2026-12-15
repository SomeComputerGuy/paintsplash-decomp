#include "paintsplash.h"

struct ObjectList025BD728 {
    u8 _pad0x18[0x18];
    be<u32> mEntries[11];
};

PAINTSPLASH_OFFSET(ObjectList025BD728, mEntries, 0x18);

static void releaseEntries_025BD728(ObjectList025BD728* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025BD728, void, self, flags);
    if (self) {
        for (u32 index = 0; index < 10; index++)
            gabi::call<void>(0x0241406C, self->mEntries[index + 1].get());
        if (flags & 1u)
            gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x025BD728, releaseEntries_025BD728);
