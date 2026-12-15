#include "paintsplash.h"

struct BufferHolder025C8E18 {
    u8 _pad0x28[0x28];
    be<u32> mBuffer0x28;
    u8 _pad0x2C[4];
    be<u32> mBuffer0x30;
    u8 _pad0x34[4];
    be<u32> mBuffer0x38;
};

PAINTSPLASH_OFFSET(BufferHolder025C8E18, mBuffer0x28, 0x28);
PAINTSPLASH_OFFSET(BufferHolder025C8E18, mBuffer0x30, 0x30);
PAINTSPLASH_OFFSET(BufferHolder025C8E18, mBuffer0x38, 0x38);

static void allocateMissingBuffers_025C8E18(BufferHolder025C8E18* self)
{
    PAINTSPLASH_FUNC(0x025C8E18, void, self);
    if (self->mBuffer0x28 == 0u) self->mBuffer0x28 = gabi::call<u32>(0x02414110, 0x8000u, 4u);
    if (self->mBuffer0x30 == 0u) self->mBuffer0x30 = gabi::call<u32>(0x02414110, 0x4E200u, 4u);
    if (self->mBuffer0x38 == 0u) self->mBuffer0x38 = gabi::call<u32>(0x02414110, 0x8000u, 4u);
}

VERIFY(0x025C8E18, allocateMissingBuffers_025C8E18);
