#include "paintsplash.h"

struct ByteOwner025DA3DC {
    u8 _pad0x7D[0x7D];
    be<u8> mField0x7D;
    u8 _pad0x7E[1];
    be<u8> mField0x7F;
};

PAINTSPLASH_OFFSET(ByteOwner025DA3DC, mField0x7D, 0x7D);
PAINTSPLASH_OFFSET(ByteOwner025DA3DC, mField0x7F, 0x7F);

static u32 getByte7F_025DA3DC(ByteOwner025DA3DC* self)
{
    PAINTSPLASH_FUNC(0x025DA3DC, u32, self);
    return self->mField0x7D.get() == 0 ? self->mField0x7F.get() : 0;
}

VERIFY(0x025DA3DC, getByte7F_025DA3DC);
