#include "paintsplash.h"

struct BufferOwner0265B9FC {
    u8 _pad0x4C[0x4C];
    be<u32> mBuffer0x4C;
};

PAINTSPLASH_OFFSET(BufferOwner0265B9FC, mBuffer0x4C, 0x4C);

static void storeByteAtBufferPlusIndex_0265B9FC(BufferOwner0265B9FC* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x0265B9FC, void, self, index, value);
    *gabi::at<be<u8>>(self->mBuffer0x4C.get() + index) = (u8)value;
}

VERIFY(0x0265B9FC, storeByteAtBufferPlusIndex_0265B9FC);
