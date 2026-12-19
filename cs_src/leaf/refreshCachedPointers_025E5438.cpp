#include "paintsplash.h"
#include "Class_025E4C30.h"
#include "g_globals.h"

static u32 refreshCachedPointers_025E5438(Class_025E4C30* self)
{
    PAINTSPLASH_FUNC(0x025E5438, u32, self);
    self->mCached0x20 = gabi::call<u32>(0x024389F4u, g_100B5F68.get() + (self->mCached0x20.get() + 1u) - (self->mCached0x20.get() + 1u));
    u32 second = gabi::call<u32>(0x02438A24u, g_100B5F68.get() + (self->mCached0x20.get() + 1u) - (self->mCached0x20.get() + 1u));
    self->mCached0x24 = second + (self->mCached0x20.get() + 1u) - (self->mCached0x20.get() + 1u);
    return second;
}

VERIFY(0x025E5438, refreshCachedPointers_025E5438);
