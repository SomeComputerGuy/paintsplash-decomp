#include "paintsplash.h"

struct Buffer021F03EC {
    gptr<u8> mData;
    u8 _pad0x4[4];
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(Buffer021F03EC, mData, 0);
PAINTSPLASH_OFFSET(Buffer021F03EC, mSize, 8);

static void clearLastByteOfBuffer_021F03EC(Buffer021F03EC* self)
{
    PAINTSPLASH_FUNC(0x021F03EC, void, self);
    gabi::store<u8>(gabi::ea(self->mData.get()) + self->mSize - 1u, 0);
}

VERIFY(0x021F03EC, clearLastByteOfBuffer_021F03EC);
