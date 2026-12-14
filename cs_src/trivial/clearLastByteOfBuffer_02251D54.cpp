#include "paintsplash.h"

struct Buffer02251D54 {
    gptr<u8> mData;
    u8 _pad0x4[4];
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(Buffer02251D54, mData, 0);
PAINTSPLASH_OFFSET(Buffer02251D54, mSize, 8);

static void clearLastByteOfBuffer_02251D54(Buffer02251D54* self)
{
    PAINTSPLASH_FUNC(0x02251D54, void, self);
    gabi::store<u8>(gabi::ea(self->mData.get()) + self->mSize - 1u, 0);
}

VERIFY(0x02251D54, clearLastByteOfBuffer_02251D54);
