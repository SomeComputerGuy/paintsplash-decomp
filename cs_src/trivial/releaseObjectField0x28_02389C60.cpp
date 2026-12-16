#include "paintsplash.h"

struct Object02389C60 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Object02389C60, mField0x28, 0x28);

static void releaseObjectField0x28_02389C60(Object02389C60* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02389C60, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x0241413C, self->mField0x28.get());
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02389C60, releaseObjectField0x28_02389C60);
