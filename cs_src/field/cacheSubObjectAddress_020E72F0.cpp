#include "paintsplash.h"

struct Obj020E72F0 {
    u8 _pad0x1F1C[0x1F1C];
    be<u32> mCachedAddress0x1F1C;
};

PAINTSPLASH_OFFSET(Obj020E72F0, mCachedAddress0x1F1C, 0x1F1C);

static s32 cacheSubObjectAddress_020E72F0(Obj020E72F0* self)
{
    PAINTSPLASH_FUNC(0x020E72F0, s32, self);
    u32 subObjectAddress = gabi::ea(self) + 0x1E7Cu;
    if (self->mCachedAddress0x1F1C == subObjectAddress) return -1;
    self->mCachedAddress0x1F1C = subObjectAddress;
    return 0;
}

VERIFY(0x020E72F0, cacheSubObjectAddress_020E72F0);
