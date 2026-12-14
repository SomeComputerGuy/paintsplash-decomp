#include "paintsplash.h"

struct Object02286B24 {
    be<u32> mBuffer;
    u8 _pad0x8[4];
    be<u32> mSize0x8;
};

PAINTSPLASH_OFFSET(Object02286B24, mSize0x8, 0x8);

static void terminateBufferAtLastByte_02286B24(Object02286B24* self)
{
    PAINTSPLASH_FUNC(0x02286B24, void, self);
    gabi::store<u8>(self->mBuffer + self->mSize0x8 - 1u, 0u);
}

VERIFY(0x02286B24, terminateBufferAtLastByte_02286B24);
