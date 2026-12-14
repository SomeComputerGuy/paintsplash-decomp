#include "paintsplash.h"

struct Object02271BC8 {
    be<u32> mBuffer;
    u8 _pad0x8[4];
    be<u32> mSize0x8;
};

PAINTSPLASH_OFFSET(Object02271BC8, mSize0x8, 0x8);

static void terminateBufferAtLastByte_02271BC8(Object02271BC8* self)
{
    PAINTSPLASH_FUNC(0x02271BC8, void, self);
    gabi::store<u8>(self->mBuffer + self->mSize0x8 - 1u, 0u);
}

VERIFY(0x02271BC8, terminateBufferAtLastByte_02271BC8);
