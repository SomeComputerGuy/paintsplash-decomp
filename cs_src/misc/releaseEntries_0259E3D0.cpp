#include "paintsplash.h"

struct ObjectList0259E3D0 {
    u8 _pad0x18[0x18];
    be<u32> mEntries[11];
};

PAINTSPLASH_OFFSET(ObjectList0259E3D0, mEntries, 0x18);

static void releaseEntries_0259E3D0(ObjectList0259E3D0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0259E3D0, void, self, flags);
    if (self) {
        for (u32 index = 0; index < 10; index++)
            gabi::call<void>(0x0241406C, self->mEntries[index + 1].get());
        if (flags & 1u)
            gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0259E3D0, releaseEntries_0259E3D0);
