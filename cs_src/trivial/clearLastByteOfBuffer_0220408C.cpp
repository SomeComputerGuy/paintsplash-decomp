#include "paintsplash.h"

struct Buffer0220408C {
    gptr<u8> mData;
    u8 _pad0x4[4];
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(Buffer0220408C, mData, 0);
PAINTSPLASH_OFFSET(Buffer0220408C, mSize, 8);

static void clearLastByteOfBuffer_0220408C(Buffer0220408C* self)
{
    PAINTSPLASH_FUNC(0x0220408C, void, self);
    gabi::store<u8>(gabi::ea(self->mData.get()) + self->mSize - 1u, 0);
}

VERIFY(0x0220408C, clearLastByteOfBuffer_0220408C);
