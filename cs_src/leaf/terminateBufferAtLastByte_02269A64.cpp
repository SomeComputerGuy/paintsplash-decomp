#include "paintsplash.h"

struct Object02269A64 {
    be<u32> mBuffer;
    u8 _pad0x8[4];
    be<u32> mSize0x8;
};

PAINTSPLASH_OFFSET(Object02269A64, mSize0x8, 0x8);

static void terminateBufferAtLastByte_02269A64(Object02269A64* self)
{
    PAINTSPLASH_FUNC(0x02269A64, void, self);
    gabi::store<u8>(self->mBuffer + self->mSize0x8 - 1u, 0u);
}

VERIFY(0x02269A64, terminateBufferAtLastByte_02269A64);
