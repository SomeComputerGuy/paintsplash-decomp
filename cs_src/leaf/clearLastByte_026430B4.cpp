#include "paintsplash.h"

struct ByteBuffer026430B4 {
    be<u32> mBaseAddress;
    u8 _pad0x4[4];
    be<u32> mLength;
};

PAINTSPLASH_OFFSET(ByteBuffer026430B4, mBaseAddress, 0);
PAINTSPLASH_OFFSET(ByteBuffer026430B4, mLength, 0x8);

static void clearLastByte_026430B4(ByteBuffer026430B4* self)
{
    PAINTSPLASH_FUNC(0x026430B4, void, self);
    gabi::store<u8>(self->mBaseAddress + self->mLength - 1u, 0);
}

VERIFY(0x026430B4, clearLastByte_026430B4);
