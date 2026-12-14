#include "paintsplash.h"

struct ByteSlot0225999C {
    be<u8> mByte;
};

struct Object0225999C {
    gptr<ByteSlot0225999C> mBuffer;
    u8 _pad0x4[0x4];
    be<u32> mOffset0x8;
};

PAINTSPLASH_OFFSET(Object0225999C, mOffset0x8, 0x8);

static void clearLastByte_0225999C(Object0225999C* self)
{
    PAINTSPLASH_FUNC(0x0225999C, void, self);
    u32 address = gabi::ea(self->mBuffer.get()) + self->mOffset0x8 - 1u;
    gabi::at<ByteSlot0225999C>(address)->mByte = 0u;
}

VERIFY(0x0225999C, clearLastByte_0225999C);
