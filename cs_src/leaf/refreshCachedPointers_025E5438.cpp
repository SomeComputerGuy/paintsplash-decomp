#include "paintsplash.h"

struct RefreshSelf025E5438 {
    u8 _pad0x0[0x20];
    be<u32> mCached0x20;
    be<u32> mCached0x24;
};

PAINTSPLASH_OFFSET(RefreshSelf025E5438, mCached0x20, 0x20);
PAINTSPLASH_OFFSET(RefreshSelf025E5438, mCached0x24, 0x24);

static u32 refreshCachedPointers_025E5438(RefreshSelf025E5438* self)
{
    PAINTSPLASH_FUNC(0x025E5438, u32, self);
    self->mCached0x20 = gabi::call<u32>(0x024389F4u, gabi::load<u32>(0x100B5F68u) + (self->mCached0x20.get() + 1u) - (self->mCached0x20.get() + 1u));
    u32 second = gabi::call<u32>(0x02438A24u, gabi::load<u32>(0x100B5F68u) + (self->mCached0x20.get() + 1u) - (self->mCached0x20.get() + 1u));
    self->mCached0x24 = second + (self->mCached0x20.get() + 1u) - (self->mCached0x20.get() + 1u);
    return second;
}

VERIFY(0x025E5438, refreshCachedPointers_025E5438);
