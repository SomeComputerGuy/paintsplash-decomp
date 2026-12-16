#include "paintsplash.h"

struct ZeroBuffer0267C0D0 {
    be<u16> mValues[0x23];
};

struct BufferOwner0267C0D0 {
    be<u32> mField0x00;
};

PAINTSPLASH_OFFSET(BufferOwner0267C0D0, mField0x00, 0x00);

static u32 call0267BF9CWithZeroedBuffer_0267C0D0(BufferOwner0267C0D0* self)
{
    PAINTSPLASH_FUNC(0x0267C0D0, u32, self);
    gabi::FrameLocal<ZeroBuffer0267C0D0> buffer(0x8);
    for (u32 i = 0; i < 0x23u; i++) {
        buffer->mValues[i] = 0;
    }
    u32 result = gabi::call<u32>(0x0267BF9C, buffer.get());
    self->mField0x00 = *gabi::at<be<u8>>(gabi::ea(buffer.get()) + 3u);
    return result;
}

VERIFY(0x0267C0D0, call0267BF9CWithZeroedBuffer_0267C0D0);
