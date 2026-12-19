#include "paintsplash.h"
#include "Class_10011048.h"

static s32 cacheSubObjectAddress_020E72F0(Class_10011048* self)
{
    PAINTSPLASH_FUNC(0x020E72F0, s32, self);
    u32 subObjectAddress = gabi::ea(self) + 0x1E7Cu;
    if (self->mCachedAddress0x1F1C == subObjectAddress) return -1;
    self->mCachedAddress0x1F1C = subObjectAddress;
    return 0;
}

VERIFY(0x020E72F0, cacheSubObjectAddress_020E72F0);
