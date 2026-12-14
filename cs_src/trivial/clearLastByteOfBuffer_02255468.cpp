#include "paintsplash.h"

struct Buffer02255468 {
    gptr<u8> mData;
    u8 _pad0x4[4];
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(Buffer02255468, mData, 0);
PAINTSPLASH_OFFSET(Buffer02255468, mSize, 8);

static void clearLastByteOfBuffer_02255468(Buffer02255468* self)
{
    PAINTSPLASH_FUNC(0x02255468, void, self);
    gabi::store<u8>(gabi::ea(self->mData.get()) + self->mSize - 1u, 0);
}

VERIFY(0x02255468, clearLastByteOfBuffer_02255468);
