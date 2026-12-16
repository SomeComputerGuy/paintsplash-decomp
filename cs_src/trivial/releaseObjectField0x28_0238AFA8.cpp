#include "paintsplash.h"

struct Object0238AFA8 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Object0238AFA8, mField0x28, 0x28);

static void releaseObjectField0x28_0238AFA8(Object0238AFA8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0238AFA8, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x0241413C, self->mField0x28.get());
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0238AFA8, releaseObjectField0x28_0238AFA8);
