#include "paintsplash.h"

struct ByteStreamCursor0272F03C {
    gptr<u8> mData0x00;
    u8 _pad0x04[4];
    be<u64> mPosition0x08;
    u8 _pad0x10[8];
    be<u64> mBase0x18;
};

PAINTSPLASH_OFFSET(ByteStreamCursor0272F03C, mData0x00, 0x00);
PAINTSPLASH_OFFSET(ByteStreamCursor0272F03C, mPosition0x08, 0x08);
PAINTSPLASH_OFFSET(ByteStreamCursor0272F03C, mBase0x18, 0x18);
PAINTSPLASH_SIZE(ByteStreamCursor0272F03C, 0x20);

static u32 nextByteFromCursor_0272F03C(ByteStreamCursor0272F03C* self, u8* outByte)
{
    PAINTSPLASH_FUNC(0x0272F03C, u32, self, outByte);
    if ((s64)self->mBase0x18 > (s64)self->mPosition0x08) {
        self->mPosition0x08 += 1u;
        return 1u;
    }
    if (outByte != nullptr) {
        gabi::store<u8>(gabi::ea(outByte), gabi::load<u8>(gabi::ea(self->mData0x00.get()) + ((u32)self->mPosition0x08 - (u32)self->mBase0x18)));
    }
    self->mPosition0x08 += 1u;
    return 0u;
}

VERIFY(0x0272F03C, nextByteFromCursor_0272F03C);
