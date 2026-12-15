#include "paintsplash.h"

struct BufferAppend0211D288 {
    u8 _pad0x00[0x04];
    gptr<u8> mSource;
    u8 _pad0x08[0x04];
    be<u32> mOffset;
};

PAINTSPLASH_OFFSET(BufferAppend0211D288, mSource, 0x04);
PAINTSPLASH_OFFSET(BufferAppend0211D288, mOffset, 0x0C);
PAINTSPLASH_SIZE(BufferAppend0211D288, 0x10);

static void appendToBuffer0211D288(BufferAppend0211D288* self, u8* dest, u32 count)
{
    PAINTSPLASH_FUNC(0x0211D288, void, self, dest, count);
    u8* source = gabi::at<u8>(gabi::ea(self->mSource) + self->mOffset);
    gabi::call<void>(0xC0004888, dest, source, count);
    self->mOffset = self->mOffset + count;
}

VERIFY(0x0211D288, appendToBuffer0211D288);
